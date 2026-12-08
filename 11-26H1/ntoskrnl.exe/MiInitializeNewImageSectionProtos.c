/*
 * XREFs of MiInitializeNewImageSectionProtos
 * Callers:
 *     MiSectionCreated
 * Callees:
 *     KeYieldProcessorEx
 *     MiInitializeTransitionPfn
 *     MiLockLeafPage
 *     MiLockProtoPoolPageForce
 *     MiReferenceControlAreaPfn
 *     MiReturnPfnReferenceCount
 *     MiReturnPfnReferenceCountAtDpc
 *     MiUnlockProtoPoolPage
 *     MmUnmapLockedPages
 */

void __fastcall MiInitializeNewImageSectionProtos(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 *v3; // rbx
  unsigned int v5; // ecx
  __int64 *v6; // r15
  __int64 v7; // r13
  __int64 v8; // r8
  unsigned __int64 v9; // r12
  unsigned __int8 v10; // dl
  ULONG_PTR v11; // r14
  unsigned int Value; // ebx
  __int64 v13; // rsi
  ULONG_PTR v14; // rax
  __int64 v15; // r8
  __int64 v16; // [rsp+20h] [rbp-68h]
  __int64 v17; // [rsp+28h] [rbp-60h]
  __int64 v18; // [rsp+30h] [rbp-58h]
  unsigned __int8 v19; // [rsp+90h] [rbp+8h] BYREF
  __int64 *v20; // [rsp+98h] [rbp+10h]
  _KSCHEDULING_GROUP_POLICY v21; // [rsp+A0h] [rbp+18h] BYREF
  unsigned int v22; // [rsp+A8h] [rbp+20h]

  if ( !a2 )
  {
    return;
  }
  v20 = a2;
  v2 = *(_QWORD *)(a1 + 136);
  v3 = a2;
  v17 = v2;
  v22 = *(_DWORD *)(a1 + 172);
  do
  {
    if ( (*((_BYTE *)v3 + 10) & 4) != 0 )
    {
      goto LABEL_5;
    }
    MmUnmapLockedPages((PVOID)v3[3], (PMDL)v3);
    v5 = *((_DWORD *)v3 + 10);
    v6 = v3 + 6;
    v7 = *((unsigned int *)v3 + 4);
    v8 = 0LL;
    v16 = 0LL;
    v9 = 0LL;
    v21.Value = v5 >> 12;
    v10 = 17;
    v19 = 17;
    v11 = v2 + 8 * v7;
    if ( v5 < 0x1000 )
    {
      goto LABEL_5;
    }
    Value = v21.Value;
    while ( 1 )
    {
      v18 = *v6;
      v13 = 48 * *v6 - 0x220000000000LL;
      if ( (unsigned int)v7 >= v22 )
      {
        MiReturnPfnReferenceCount(48 * *v6 - 0x220000000000LL);
        goto LABEL_17;
      }
      if ( (v11 & 0xFFFFFFFFFFFFF000uLL) != v9 )
      {
        if ( v9 )
        {
          MiUnlockProtoPoolPage(v8, v10);
        }
        v16 = MiLockProtoPoolPageForce(v11, &v19);
        v9 = v11 & 0xFFFFFFFFFFFFF000uLL;
      }
      v14 = MiLockLeafPage((unsigned __int64 *)v11, 0);
      if ( v14 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_16:
        MiReturnPfnReferenceCountAtDpc(v13);
LABEL_17:
        *v6 = -1LL;
        goto LABEL_21;
      }
      if ( (*(_QWORD *)v11 & 0x400LL) == 0 )
      {
        goto LABEL_16;
      }
      v21.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v21);
        }
        while ( *(__int64 *)(v13 + 24) < 0 );
      }
      MiInitializeTransitionPfn(v18, (__int64 *)v11, v15);
      _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (*(_DWORD *)(v13 + 16) & 0x400LL) != 0 )
      {
        MiReferenceControlAreaPfn(a1, 0LL, 1u);
      }
LABEL_21:
      v10 = v19;
      v11 += 8LL;
      ++v6;
      LODWORD(v7) = v7 + 1;
      if ( !--Value )
      {
        break;
      }
      v8 = v16;
    }
    v3 = v20;
    if ( v9 )
    {
      MiUnlockProtoPoolPage(v16, v19);
    }
    v2 = v17;
LABEL_5:
    v3 = (__int64 *)*v3;
    v20 = v3;
  }
  while ( v3 );
}
