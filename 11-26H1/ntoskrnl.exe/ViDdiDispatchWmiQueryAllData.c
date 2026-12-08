/*
 * XREFs of ViDdiDispatchWmiQueryAllData
 * Callers:
 *     ViDdiDispatchWmi
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     RtlCompareMemory
 *     VfIrpLogRetrieveWmiData
 *     VfIrpLogUnlockDatabase
 */

__int64 __fastcall ViDdiDispatchWmiQueryAllData(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  unsigned int LowPart; // r12d
  unsigned int *v7; // r14
  __int64 Parameters; // rdi
  __int64 v9; // rbx
  KIRQL v10; // al
  int v11; // ebx
  int v12; // esi
  unsigned int v13; // ebx
  int v14; // r12d
  int v15; // eax
  int v16; // eax
  unsigned int v17; // [rsp+70h] [rbp+40h] BYREF
  int v18; // [rsp+78h] [rbp+48h] BYREF
  int v19; // [rsp+80h] [rbp+50h] BYREF
  unsigned int v20; // [rsp+88h] [rbp+58h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v20 = 0;
  v18 = 0;
  v19 = 0;
  v17 = 0;
  if ( CurrentStackLocation->Parameters.WMI.ProviderId != a1 )
  {
    return 3221225659LL;
  }
  if ( RtlCompareMemory(CurrentStackLocation->Parameters.QueryDirectory.FileName, &GUID_VERIFIER_WMI_INTERFACE, 0x10uLL) != 16 )
  {
    return 3221226133LL;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart < 0x38 )
  {
    return 3221225507LL;
  }
  v7 = *(unsigned int **)(a1 + 64);
  Parameters = (__int64)CurrentStackLocation->Parameters.CreatePipe.Parameters;
  *(_QWORD *)(Parameters + 16) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v9 = *v7;
  v10 = KeAcquireSpinLockRaiseToDpc(&ViIrpLogDatabaseLock);
  if ( *(_DWORD *)(ViIrpLogDatabase + 24 * v9) )
  {
    v11 = -1073741267;
  }
  else
  {
    *(_DWORD *)(ViIrpLogDatabase + 24 * v9) = 1;
    v11 = 0;
  }
  KeReleaseSpinLock(&ViIrpLogDatabaseLock, v10);
  if ( v11 < 0 )
  {
    return (unsigned int)v11;
  }
  v12 = VfIrpLogRetrieveWmiData(*v7, 0LL, &v20, &v18, &v19, &v17);
  if ( v12 < 0 )
  {
    VfIrpLogUnlockDatabase(*v7);
    return (unsigned int)v12;
  }
  v13 = v17 + 72;
  v17 = v13;
  if ( v13 <= LowPart )
  {
    v14 = v18;
    if ( v18 )
    {
      v15 = VfIrpLogRetrieveWmiData(*v7, Parameters, &v20, &v18, &v19, &v17);
      v14 = v18;
      v12 = v15;
      v13 = v17;
    }
    VfIrpLogUnlockDatabase(*v7);
    if ( v12 < 0 )
    {
      return (unsigned int)v12;
    }
    if ( v14 )
    {
      *(_DWORD *)Parameters = 72;
      v13 = 72;
      *(_QWORD *)(Parameters + 56) = 0LL;
      *(_DWORD *)(Parameters + 48) = 0;
    }
    else
    {
      v16 = *(_DWORD *)(Parameters + 44) | 1;
      *(_DWORD *)Parameters = v13;
      *(_DWORD *)(Parameters + 44) = v16 & 0xFFFFFFEF;
      *(_DWORD *)(Parameters + 48) = v19;
      *(_DWORD *)(Parameters + 56) = v20;
    }
    *(_DWORD *)(Parameters + 52) = 0;
    a2->IoStatus.Information = v13;
  }
  else
  {
    VfIrpLogUnlockDatabase(*v7);
    *(_DWORD *)(Parameters + 44) |= 0x20u;
    *(_DWORD *)(Parameters + 48) = v13;
    a2->IoStatus.Information = 56LL;
  }
  return 0LL;
}
