/*
 * XREFs of ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x1800238A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSessionConnected@@YA_NXZ @ 0x180023460 (-IsSessionConnected@@YA_NXZ.c)
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x1800239C4 (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ.c)
 *     ??$OutOfOrderSessionNotificationsDetected@AEA_N@WindowMessageServiceTelemetry@@SAXAEA_N@Z @ 0x18036DE08 (--$OutOfOrderSessionNotificationsDetected@AEA_N@WindowMessageServiceTelemetry@@SAXAEA_N@Z.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::OnMessage(
        CImmersiveSessionIdleDetector *this,
        int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rax
  CImmersiveSessionIdleDetector *v6; // rcx
  char v8; // di
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8
  _DWORD *v14; // rax

  if ( a2 != 536 )
  {
    if ( a2 != 689 )
      return 0LL;
    v8 = 0;
    v9 = a3 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 3;
            if ( v13 )
            {
              if ( v13 != 1 )
                return 0LL;
              *((_BYTE *)this + 18) = 0;
            }
            else
            {
              *((_BYTE *)this + 18) = 1;
            }
            goto LABEL_20;
          }
          *((_DWORD *)this + 6) &= ~2u;
        }
        else
        {
          *((_DWORD *)this + 6) |= 2u;
        }
      }
      else
      {
        *((_DWORD *)this + 6) &= ~1u;
      }
    }
    else
    {
      *((_DWORD *)this + 6) |= 1u;
    }
    v8 = 1;
LABEL_20:
    v14 = (_DWORD *)((char *)this + 24);
    if ( (*((_BYTE *)this + 24) & 3) != 0 )
      *v14 &= ~4u;
    if ( (*(_BYTE *)v14 & 3) == 3 )
      WindowMessageServiceTelemetry::OutOfOrderSessionNotificationsDetected<bool &>((char *)this + 21);
    if ( v8 )
      *((_BYTE *)this + 19) = IsSessionConnected() ^ 1;
    v6 = (CImmersiveSessionIdleDetector *)((char *)this - 96);
    goto LABEL_10;
  }
  if ( a3 == 4 )
  {
    v6 = (CImmersiveSessionIdleDetector *)((char *)this - 96);
    *((_BYTE *)v6 + 113) = 1;
    goto LABEL_10;
  }
  if ( a3 == 18 )
  {
    v6 = (CImmersiveSessionIdleDetector *)((char *)this - 96);
    *((_BYTE *)v6 + 113) = 0;
    goto LABEL_10;
  }
  if ( a3 == 32787 && a4 )
  {
    v5 = *(_QWORD *)a4 - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
    if ( *(_QWORD *)a4 == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
      v5 = *(_QWORD *)(a4 + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
    if ( !v5 )
    {
      v6 = (CImmersiveSessionIdleDetector *)((char *)this - 96);
      *((_BYTE *)v6 + 116) = *(_DWORD *)(a4 + 20) == 0;
LABEL_10:
      CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify(v6);
    }
  }
  return 0LL;
}
