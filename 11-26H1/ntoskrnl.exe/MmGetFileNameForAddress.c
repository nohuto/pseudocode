/*
 * XREFs of MmGetFileNameForAddress
 * Callers:
 *     DbgkPostModuleMessage
 *     EtwpProviderArrivalCallback
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memmove
 *     MiObtainReferencedVadEx
 *     MiReadVadFlags
 *     MiReferenceControlAreaFile
 *     MiUnlockAndDereferenceVadShared
 *     MmGetCurrentProcessorColor
 *     ObfDereferenceObjectWithTag
 *     ObQueryNameStringMode
 */

__int64 __fastcall MmGetFileNameForAddress(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  ULONG_PTR v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  volatile signed __int64 *v7; // rbp
  __int64 v8; // rcx
  unsigned int i; // edi
  int CurrentProcessorColor; // eax
  const void **PoolMm; // rax
  const void **v12; // rbx
  unsigned int v13; // eax
  int v15; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v16; // [rsp+68h] [rbp+20h] BYREF

  v15 = 0;
  v16 = 0;
  v3 = MiObtainReferencedVadEx(a1, 2LL, &v15);
  v4 = v3;
  if ( !v3 )
  {
    return 3221225793LL;
  }
  if ( (MiReadVadFlags(v3) & 0x80000) != 0 || (v6 = **(_QWORD **)(v5 + 80), (*(_DWORD *)(v6 + 56) & 0x20) == 0) )
  {
    v15 = -1073741751;
    MiUnlockAndDereferenceVadShared(v4);
  }
  else
  {
    v7 = (volatile signed __int64 *)MiReferenceControlAreaFile(v6);
    MiUnlockAndDereferenceVadShared(v4);
    for ( i = 1040; ; i = v16 )
    {
      CurrentProcessorColor = MmGetCurrentProcessorColor(v8);
      PoolMm = (const void **)ExAllocatePoolMm(256LL, i, 1850108237LL, CurrentProcessorColor | 0x80000000);
      v12 = PoolMm;
      if ( !PoolMm )
      {
        break;
      }
      v16 = 0;
      v15 = ObQueryNameStringMode(v7, (__int64)PoolMm, i, &v16, 0);
      if ( v15 >= 0 )
      {
        v13 = *(unsigned __int16 *)v12;
        *(_WORD *)(a2 + 2) = v13;
        *(_WORD *)a2 = v13;
        *(_QWORD *)(a2 + 8) = v12;
        memmove(v12, v12[1], v13);
        goto LABEL_8;
      }
      ExFreePoolWithTag(v12, 0);
      if ( v16 <= i )
      {
        goto LABEL_8;
      }
    }
    v15 = -1073741801;
LABEL_8:
    ObfDereferenceObjectWithTag((PVOID)v7, 'cSmM');
  }
  return (unsigned int)v15;
}
