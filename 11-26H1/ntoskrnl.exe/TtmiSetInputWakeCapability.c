/*
 * XREFs of TtmiSetInputWakeCapability
 * Callers:
 *     TtmpDispatchSetInputWakeCapability
 * Callees:
 *     TtmiLogDeviceSetInputWakeCapability
 *     TtmiLogError
 *     TtmiScheduleSessionWorker
 *     TtmpFindDeviceByDeviceId
 */

__int64 __fastcall TtmiSetInputWakeCapability(__int64 a1, __int64 a2, int a3, int a4)
{
  int v6; // edx
  __int64 v7; // r10
  unsigned int v8; // ebx
  int v9; // edx
  __int64 v10; // rdi
  int v11; // ecx
  _QWORD v13[3]; // [rsp+20h] [rbp-18h] BYREF

  v13[0] = 0LL;
  if ( TtmpFindDeviceByDeviceId(a1, a3, v13) )
  {
    v10 = v13[0];
    v11 = *(_DWORD *)(v7 + 28);
    if ( v11 == *(_DWORD *)(v13[0] + 596LL) )
    {
      TtmiLogDeviceSetInputWakeCapability(v11, v6, a4);
      *(_DWORD *)(v10 + 600) = *(_DWORD *)(v10 + 600) ^ ((unsigned __int8)*(_DWORD *)(v10 + 600) ^ (unsigned __int8)((_BYTE)a4 << 7)) & 0x80 | 0x40;
      TtmiScheduleSessionWorker(a1, 1);
      return 0;
    }
    v8 = -1073741811;
    v9 = 1297;
  }
  else
  {
    v8 = -1073741275;
    v9 = 1288;
  }
  TtmiLogError("TtmiSetInputWakeCapability", v9, -1, v8);
  return v8;
}
