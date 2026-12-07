/*
 * XREFs of IoBuildPartialMdl
 * Callers:
 *     HalpDmaCheckMdlAccessibility
 *     HalpDmaFlushBuffer
 *     IopMcCreatePartialMdl
 * Callees:
 *     <none>
 */

void __stdcall IoBuildPartialMdl(PMDL SourceMdl, PMDL TargetMdl, PVOID VirtualAddress, ULONG Length)
{
  char *v5; // r10
  __int64 ByteCount; // rsi
  ULONG_PTR BugCheckParameter4; // rbx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int16 v12; // dx
  unsigned int v13; // r8d
  int v14; // esi
  void *v15; // r9
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r9
  __int64 v19; // rax
  struct _MDL **v20; // r8
  PMDL v21; // rax
  struct _MDL *v22; // rcx

  v5 = (char *)SourceMdl->StartVa + SourceMdl->ByteOffset;
  ByteCount = SourceMdl->ByteCount;
  BugCheckParameter4 = Length;
  v10 = (unsigned __int64)&v5[ByteCount];
  if ( SLOBYTE(SourceMdl->MdlFlags) < 0 )
  {
    v11 = (unsigned __int64)&v5[ByteCount];
  }
  else
  {
    v11 = (v10 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  }
  if ( VirtualAddress < v5
    || (unsigned __int64)VirtualAddress >= v10
    || (char *)VirtualAddress + BugCheckParameter4 < VirtualAddress
    || (unsigned __int64)VirtualAddress + BugCheckParameter4 > v11 )
  {
    KeBugCheckEx(0x12Eu, (ULONG_PTR)SourceMdl, (ULONG_PTR)TargetMdl, (ULONG_PTR)VirtualAddress, BugCheckParameter4);
  }
  v12 = (__int16)VirtualAddress;
  TargetMdl->Process = SourceMdl->Process;
  v13 = (_DWORD)VirtualAddress - (_DWORD)v5;
  v14 = ByteCount - v13;
  if ( !(_DWORD)BugCheckParameter4 )
  {
    LODWORD(BugCheckParameter4) = v14;
  }
  TargetMdl->ByteOffset = (unsigned __int16)VirtualAddress & 0xFFF;
  v15 = (void *)((unsigned __int64)VirtualAddress & 0xFFFFFFFFFFFFF000uLL);
  TargetMdl->StartVa = v15;
  TargetMdl->ByteCount = BugCheckParameter4;
  LODWORD(v15) = (_DWORD)v15 - LODWORD(SourceMdl->StartVa);
  TargetMdl->MdlFlags &= 8u;
  v16 = (unsigned int)v15 >> 12;
  v17 = (unsigned int)BugCheckParameter4 + (v12 & 0xFFF) + 4095LL;
  v18 = v17 >> 12;
  TargetMdl->MdlFlags |= SourceMdl->MdlFlags & 0x48C5 | 0x10;
  v19 = v13;
  v20 = &SourceMdl[1].Next + v16;
  TargetMdl->MappedSystemVa = (char *)SourceMdl->MappedSystemVa + v19;
  v21 = TargetMdl + 1;
  if ( v17 >= 0x1000 )
  {
    do
    {
      v22 = *v20++;
      v21->Next = v22;
      v21 = (PMDL)((char *)v21 + 8);
      --v18;
    }
    while ( v18 );
  }
}
