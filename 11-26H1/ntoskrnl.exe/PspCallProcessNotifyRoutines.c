/*
 * XREFs of PspCallProcessNotifyRoutines
 * Callers:
 *     PspExitProcess
 *     PspInsertThread
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExDereferenceCallBackBlock
 *     ExGetExtensionTable
 *     ExReferenceCallBackBlock
 *     ExReleaseExtensionTable
 *     KeCallbackValidationEpilogue
 *     KeCallbackValidationPrologue
 *     memset_0
 *     ObfDereferenceObject
 *     PsReferenceProcessFilePointer
 *     PsTerminateProcess
 */

__int64 __fastcall PspCallProcessNotifyRoutines(_EX_RUNDOWN_REF *a1, __int64 a2, char a3)
{
  unsigned __int64 ExtensionTable; // r12
  unsigned __int64 v7; // rax
  unsigned __int64 Count; // rdx
  signed __int64 *v9; // r14
  int v10; // ecx
  unsigned __int64 v11; // r13
  __int64 *v12; // rdi
  __int64 v13; // r15
  unsigned int v14; // ebx
  int v16; // eax
  __int128 v17; // xmm0
  __int64 i; // r12
  _EX_RUNDOWN_REF *v19; // rax
  _EX_RUNDOWN_REF *v20; // r13
  int v21; // eax
  ULONG_PTR v22; // rbx
  unsigned int v23; // r8d
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // [rsp+28h] [rbp-61h] BYREF
  signed __int64 *v29; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int64 v30; // [rsp+38h] [rbp-51h]
  unsigned __int64 v31; // [rsp+40h] [rbp-49h]
  __int64 v32; // [rsp+50h] [rbp-39h] BYREF
  int v33; // [rsp+58h] [rbp-31h]
  unsigned __int64 v34; // [rsp+60h] [rbp-29h]
  __int128 v35; // [rsp+68h] [rbp-21h]
  signed __int64 *v36; // [rsp+78h] [rbp-11h]
  __int128 v37; // [rsp+80h] [rbp-9h]
  int v38; // [rsp+90h] [rbp+7h] BYREF
  unsigned __int64 v39; // [rsp+A0h] [rbp+17h]
  char v40; // [rsp+F0h] [rbp+67h]
  int v42; // [rsp+108h] [rbp+7Fh]

  memset_0(&v32, 0, 0x48uLL);
  v28 = 0LL;
  ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)PspDamExtensionHost);
  v31 = ExtensionTable;
  v7 = ExGetExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost);
  Count = a1[200].Count;
  v9 = 0LL;
  v10 = PspNotifyEnableMask & 4;
  v30 = v7;
  v29 = 0LL;
  v11 = v7;
  v42 = v10;
  v40 = 0;
  v39 = Count;
  if ( a3 && ((PspNotifyEnableMask & 4) != 0 || ExtensionTable || v7) )
  {
    v16 = 0;
    v32 = 72LL;
    if ( Count )
    {
      v16 = 2;
    }
    v33 = v16;
    v34 = a1[90].Count;
    v17 = *(_OWORD *)&KeGetCurrentThread()[1].CycleTime;
    v38 = 0;
    v35 = v17;
    if ( Count )
    {
      v36 = 0LL;
      v37 = 0LL;
      if ( !a2 )
      {
LABEL_20:
        v12 = &v32;
        v13 = (__int64)&v38;
        goto LABEL_3;
      }
      v25 = *(_QWORD *)(a2 + 416);
      if ( v25 )
      {
        v36 = *(signed __int64 **)v25;
        v37 = *(_OWORD *)(v25 + 8);
      }
LABEL_55:
      v10 = v42;
      goto LABEL_20;
    }
    if ( a2 && (v9 = *(signed __int64 **)(a2 + 184)) != 0LL )
    {
      v36 = *(signed __int64 **)(a2 + 184);
    }
    else
    {
      PsReferenceProcessFilePointer(a1, (ULONG_PTR *)&v29);
      v9 = v29;
      v36 = v29;
      v40 = 1;
      if ( !a2 )
      {
        goto LABEL_51;
      }
    }
    if ( (*(_BYTE *)(a2 + 8) & 0x20) != 0 )
    {
      v33 |= 1u;
      *(_QWORD *)&v37 = a2 + 240;
LABEL_52:
      v27 = *(_QWORD *)(a2 + 216);
      if ( v27 )
      {
        *((_QWORD *)&v37 + 1) = v27 + 112;
        goto LABEL_55;
      }
LABEL_54:
      *((_QWORD *)&v37 + 1) = 0LL;
      goto LABEL_55;
    }
LABEL_51:
    *(_QWORD *)&v37 = v9 + 11;
    if ( !a2 )
    {
      goto LABEL_54;
    }
    goto LABEL_52;
  }
  v12 = 0LL;
  v13 = 64LL;
LABEL_3:
  if ( (PspNotifyEnableMask & 2) != 0 || v10 )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= 0x40 )
      {
        v11 = v30;
        ExtensionTable = v31;
        break;
      }
      v29 = (signed __int64 *)((char *)&PspCreateProcessNotifyRoutine + 8 * i);
      v19 = ExReferenceCallBackBlock(v29);
      v20 = v19;
      if ( !v19 )
      {
        continue;
      }
      v21 = v19[2].Count;
      if ( !v39 || (v21 & 4) != 0 )
      {
        if ( (v21 & 2) == 0 )
        {
          v22 = v20[1].Count;
          KeCallbackValidationPrologue((__int64)&v28);
          LOBYTE(v24) = a3;
          guard_dispatch_icall_no_overrides(a1[90].Count, a1[58].Count, v24);
          v23 = 260;
          goto LABEL_31;
        }
        if ( v42 )
        {
          v22 = v20[1].Count;
          KeCallbackValidationPrologue((__int64)&v28);
          guard_dispatch_icall_no_overrides((__int64)a1, a1[58].Count, v12);
          v23 = 261;
LABEL_31:
          KeCallbackValidationEpilogue((__int64)&v28, v22, v23);
        }
      }
      ExDereferenceCallBackBlock(v29, v20);
      if ( v12 )
      {
        v26 = *(unsigned int *)v13;
        if ( (int)v26 < 0 )
        {
          v14 = *(_DWORD *)v13;
          PsTerminateProcess(a1, v26);
          v11 = v30;
          ExtensionTable = v31;
          goto LABEL_6;
        }
      }
    }
  }
  v14 = 0;
LABEL_6:
  if ( v11 && (!v12 || *(int *)v13 >= 0) )
  {
    guard_dispatch_icall_no_overrides((__int64)a1, a1[58].Count, v12);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspBamExtensionHost);
  }
  if ( ExtensionTable && (!v12 || *(int *)v13 >= 0) )
  {
    guard_dispatch_icall_no_overrides((__int64)a1, a1[58].Count, v12);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspDamExtensionHost);
  }
  if ( v40 )
  {
    ObfDereferenceObject(v9);
  }
  return v14;
}
