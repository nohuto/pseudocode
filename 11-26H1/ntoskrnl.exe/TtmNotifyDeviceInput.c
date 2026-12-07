/*
 * XREFs of TtmNotifyDeviceInput
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     TtmiAcquireCurrentSession
 *     TtmiGetTerminalById
 *     TtmiLogDeviceInputNotified
 *     TtmiLogError
 *     TtmiResetTerminalTimeouts
 *     TtmpFindDeviceByToken
 */

void __fastcall TtmNotifyDeviceInput(int a1, __int64 a2, int a3)
{
  char v6; // bl
  char DeviceByToken; // si
  char v8; // bp
  int TerminalById; // eax
  __int64 v10; // rdi
  int v11; // edx
  int v12; // r8d
  __int64 v13; // r10
  int v14; // r8d
  __int64 v15; // r10
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF
  __int64 v17[6]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v18; // [rsp+88h] [rbp+20h] BYREF

  v16 = 0LL;
  v18 = 0LL;
  v17[0] = 0LL;
  v6 = 0;
  DeviceByToken = 0;
  v8 = 0;
  TerminalById = TtmiAcquireCurrentSession(&v18);
  v10 = v18;
  if ( TerminalById < 0 )
  {
    v11 = 723;
LABEL_3:
    v12 = TerminalById;
LABEL_4:
    TtmiLogError("TtmNotifyDeviceInput", v11, v12, -1);
    goto LABEL_15;
  }
  if ( (*(_DWORD *)(v18 + 4) & 4) != 0 )
  {
    v11 = 731;
    v12 = -1073740715;
    goto LABEL_4;
  }
  DeviceByToken = TtmpFindDeviceByToken(v18, a1, a2, &v16);
  if ( !DeviceByToken )
  {
    v11 = 748;
    v12 = -1073741275;
    goto LABEL_4;
  }
  v13 = v16;
  *(_QWORD *)(v16 + 608) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  v14 = *(_DWORD *)(v13 + 596);
  if ( v14 != -1 )
  {
    TerminalById = TtmiGetTerminalById(v17, v10, v14);
    if ( TerminalById < 0 )
    {
      v11 = 767;
      goto LABEL_3;
    }
    if ( (a3 & 1) != 0 )
    {
      v6 = *(char *)(v15 + 600) < 0;
    }
    v8 = TtmiResetTerminalTimeouts(v10, v17[0], 4, 1414809921, v6);
  }
LABEL_15:
  TtmiLogDeviceInputNotified(a1, a2, a3, DeviceByToken, v8, v6);
  if ( v10 )
  {
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
}
