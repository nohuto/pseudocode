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

__int64 __fastcall MmGetFileNameForAddress(__int64 a1, UNICODE_STRING *a2)
{
  ULONG_PTR v3; // rax
  ULONG_PTR v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  volatile signed __int64 *v7; // rbp
  unsigned int i; // edi
  int CurrentProcessorColor; // eax
  unsigned __int16 *PoolMm; // rax
  unsigned __int16 *v11; // rbx
  unsigned int v12; // eax
  unsigned int v14; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v15; // [rsp+68h] [rbp+20h] BYREF

  v14 = 0;
  v15 = 0;
  v3 = MiObtainReferencedVadEx(a1, 2, (int *)&v14);
  v4 = v3;
  if ( !v3 )
  {
    return 3221225793LL;
  }
  if ( (MiReadVadFlags(v3) & 0x80000) != 0 || (v6 = **(_QWORD **)(v5 + 80), (*(_DWORD *)(v6 + 56) & 0x20) == 0) )
  {
    v14 = -1073741751;
    MiUnlockAndDereferenceVadShared(v4);
  }
  else
  {
    v7 = (volatile signed __int64 *)MiReferenceControlAreaFile(v6);
    MiUnlockAndDereferenceVadShared(v4);
    for ( i = 1040; ; i = v15 )
    {
      CurrentProcessorColor = MmGetCurrentProcessorColor();
      PoolMm = (unsigned __int16 *)ExAllocatePoolMm(256LL, i, 1850108237LL, CurrentProcessorColor | 0x80000000);
      v11 = PoolMm;
      if ( !PoolMm )
      {
        break;
      }
      v15 = 0;
      v14 = ObQueryNameStringMode(v7, (__int64)PoolMm, i, &v15, 0);
      if ( (v14 & 0x80000000) == 0 )
      {
        v12 = *v11;
        a2->MaximumLength = v12;
        a2->Length = v12;
        a2->Buffer = v11;
        memmove(v11, *((const void **)v11 + 1), v12);
        goto LABEL_8;
      }
      ExFreePoolWithTag(v11, 0);
      if ( v15 <= i )
      {
        goto LABEL_8;
      }
    }
    v14 = -1073741801;
LABEL_8:
    ObfDereferenceObjectWithTag((PVOID)v7, 'cSmM');
  }
  return v14;
}
