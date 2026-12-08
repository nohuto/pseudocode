/*
 * XREFs of PopPlNotifyDeviceFState
 * Callers:
 *     PopFxProcessWork
 *     PopPepCompleteComponentIdleState
 *     PopPepStartComponentIdleStateChangeActivity
 *     PopPluginComponentIdleState
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgWriteEx_EtwWriteEx
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopPlCalculateDevicePowerDraw
 *     PopPlPublishSystemPowerChange
 */

void __fastcall PopPlNotifyDeviceFState(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4, char a5)
{
  __int64 v5; // rax
  bool v8; // cf
  __int64 v9; // r12
  __int64 v10; // rsi
  int v11; // ebx
  int v12; // eax
  __int64 v13; // r8
  int v14; // r15d
  const CHAR *v15; // rdx
  __int64 v16; // rax
  int v17; // ecx
  int v18; // r10d
  __int64 v19; // r8
  ULONG v20; // r9d
  int v21; // [rsp+20h] [rbp-E0h]
  int v22; // [rsp+28h] [rbp-D8h]
  unsigned int v23; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+50h] [rbp-B0h] BYREF
  int v26; // [rsp+54h] [rbp-ACh] BYREF
  int v27; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v29; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *v30; // [rsp+90h] [rbp-70h]
  __int64 v31; // [rsp+98h] [rbp-68h]
  __int64 v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  char v34[16]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int *v35; // [rsp+C0h] [rbp-40h]
  __int64 v36; // [rsp+C8h] [rbp-38h]
  int *v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  int *v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  int *v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h]
  __int64 *v43; // [rsp+100h] [rbp+0h]
  __int64 v44; // [rsp+108h] [rbp+8h]
  _DWORD *v45; // [rsp+110h] [rbp+10h]
  __int64 v46; // [rsp+118h] [rbp+18h]
  __int64 v47; // [rsp+120h] [rbp+20h]
  _DWORD v48[2]; // [rsp+128h] [rbp+28h] BYREF

  v5 = *(_QWORD *)(a1 + 872);
  v23 = a2;
  v24 = a4;
  v28 = *(_QWORD *)(v5 + 8LL * a2);
  if ( *(_QWORD *)(v28 + 432) )
  {
    v8 = a4 < a3;
    if ( a4 > a3 )
    {
      if ( !a5 )
      {
        return;
      }
      v8 = a4 < a3;
    }
    if ( !v8 || !a5 )
    {
      v9 = *(_QWORD *)(a1 + 1224);
      v10 = *(_QWORD *)(v9 + 16);
      *(_BYTE *)(v10 + 24) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 16));
      v11 = *(_DWORD *)(v9 + 32);
      v12 = PopPlCalculateDevicePowerDraw(a1, 0LL, &v24, &v23);
      *(_DWORD *)(v9 + 32) = v12;
      v14 = v12 - v11;
      if ( (unsigned int)dword_140E075F8 > 5 )
      {
        v31 = 2LL;
        v30 = &v23;
        v15 = "Beginning";
        v32 = v28;
        v33 = 16LL;
        if ( a5 )
        {
          v15 = "Completed";
        }
        LOWORD(v23) = 1;
        tlgCreate1Sz_char((__int64)v34, v15);
        v24 = a4;
        v35 = &v24;
        v36 = 4LL;
        v37 = &v25;
        v26 = *(_DWORD *)(v9 + 32);
        v39 = &v26;
        v41 = &v27;
        v16 = *(_QWORD *)(v9 + 16);
        v25 = v14;
        v38 = 4LL;
        v40 = 4LL;
        v27 = v14;
        v42 = 4LL;
        v17 = *(_DWORD *)(v16 + 28);
        v43 = &v28;
        LODWORD(v28) = v14 + v17;
        v45 = v48;
        v47 = *(_QWORD *)(a1 + 224);
        v48[0] = *(unsigned __int16 *)(a1 + 216);
        v44 = 4LL;
        v46 = 2LL;
        v48[1] = v18;
        tlgWriteEx_EtwWriteEx(
          (__int64)&dword_140E075F8,
          (unsigned __int8 *)&byte_14005309B,
          v19,
          v20,
          v21,
          v22,
          0xCu,
          &v29);
      }
      PopPlPublishSystemPowerChange((unsigned __int16 *)v10, v14, v13);
      KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 16), *(_BYTE *)(v10 + 24));
    }
  }
}
