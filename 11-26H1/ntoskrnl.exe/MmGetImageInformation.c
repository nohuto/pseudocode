/*
 * XREFs of MmGetImageInformation
 * Callers:
 *     EtwpLocateDbgIdForRegEntry
 *     EtwTimLogControlProtectionUserModeReturnMismatch
 *     KiCheckUserAddressCetCompat
 *     RtlGetImageBaseAndLoadConfig
 *     RtlpLookupUserFunctionTable
 * Callees:
 *     MiObtainReferencedVadEx
 *     MiReadVadFlags
 *     MiUnlockAndDereferenceVadShared
 *     MmIsUserAddress
 */

__int64 __fastcall MmGetImageInformation(const void *a1, _QWORD *a2, _QWORD *a3, int *a4)
{
  ULONG_PTR v8; // rax
  ULONG_PTR v9; // r10
  unsigned int v10; // ebx
  int v12[14]; // [rsp+20h] [rbp-38h] BYREF

  if ( !MmIsUserAddress(a1) )
  {
    return 3221225485LL;
  }
  v8 = MiObtainReferencedVadEx((unsigned __int64)a1, 6, v12);
  if ( v8 )
  {
    if ( (MiReadVadFlags(v8) & 0x1C) == 8 )
    {
      *a2 = (*(unsigned int *)(v9 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v9 + 32) << 32)) << 12;
      *a3 = (((*(unsigned int *)(v9 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v9 + 33) << 32))
            - (*(unsigned int *)(v9 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v9 + 32) << 32))) << 12)
          + 4096;
      *a4 = *(_DWORD *)(*(_QWORD *)(***(_QWORD ***)(v9 + 80) + 56LL) + 76LL) & 1;
      v10 = 0;
    }
    else
    {
      v10 = -1073741751;
    }
    MiUnlockAndDereferenceVadShared(v9);
  }
  else
  {
    return (unsigned int)-1073741800;
  }
  return v10;
}
