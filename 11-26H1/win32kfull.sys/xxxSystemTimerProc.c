/*
 * XREFs of xxxSystemTimerProc
 * Callers:
 *     <none>
 * Callees:
 *     _PostTransformableMessage
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     FindTimer
 *     GetActiveTrackPwnd
 *     InvalidateWEFCOMPOSITEDDCEs
 *     PtInRect
 *     SetWakeBit
 *     xxxFlashWindow
 *     zzzAnimateFade
 */

int __fastcall xxxSystemTimerProc(struct tagWND *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // rdi
  _QWORD *v7; // rax
  unsigned int v8; // ebp
  unsigned int MouseKeyFlags; // eax
  __int64 v10; // rcx
  unsigned __int64 v11; // r8
  __int64 v12; // rdi
  const struct tagWND *v13; // rcx
  __int64 v15; // [rsp+60h] [rbp+18h]

  switch ( a3 )
  {
    case 65525LL:
      LODWORD(v7) = InvalidateWEFCOMPOSITEDDCEs((__int64)a1, a2, 65525LL);
      return (int)v7;
    case 65526LL:
      LODWORD(v7) = zzzAnimateFade((__int64)a1, a2);
      return (int)v7;
    case 65527LL:
      v12 = *((_QWORD *)a1 + 2);
      v13 = *(const struct tagWND **)(*(_QWORD *)(v12 + 488) + 192LL);
      if ( v13 && a1 == GetActiveTrackPwnd(v13, a2) )
      {
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          SetSystemPendingMouseMoveData(*(_QWORD *)(v12 + 464));
        }
        *(_DWORD *)(*(_QWORD *)(v12 + 464) + 556LL) |= 0x200020u;
        SetWakeBit(v12, 2LL);
      }
      goto LABEL_25;
    case 65528LL:
      LODWORD(v7) = xxxFlashWindow(a1, 1024LL, 0);
      break;
    case 65530LL:
      v5 = *((_QWORD *)a1 + 2);
      v6 = *(_QWORD *)(v5 + 488);
      LODWORD(v7) = *(_DWORD *)(v6 + 48);
      if ( ((unsigned __int8)v7 & 0x40) != 0 )
      {
        v7 = *(_QWORD **)(v6 + 192);
        if ( *(_QWORD *)a1 == *v7 )
        {
          v15 = LogicalCursorPosFromDpiAwarenessContext(*(unsigned int *)(*((_QWORD *)a1 + 5) + 288LL));
          LODWORD(v7) = PtInRect((const RECT *)(v6 + 204), (POINT)v15);
          if ( (_DWORD)v7 )
          {
            if ( *(_DWORD *)(v6 + 200) == 1 )
            {
              v8 = 673;
              MouseKeyFlags = GetMouseKeyFlags(*(_QWORD *)(v5 + 464));
              v10 = *((_QWORD *)a1 + 5);
              v11 = MouseKeyFlags;
              if ( (*(_BYTE *)(v10 + 26) & 0x40) != 0 )
              {
                LODWORD(v15) = *(_DWORD *)(v10 + 112) - v15 - 1;
              }
              else
              {
                LODWORD(v15) = v15 - *(_DWORD *)(v10 + 104);
              }
              HIDWORD(v15) -= *(_DWORD *)(v10 + 108);
            }
            else
            {
              v11 = *(unsigned __int16 *)(v6 + 200);
              v8 = 672;
              if ( v11 - 65 > 4 )
              {
                if ( v11 - 60 <= 4 )
                {
                  v11 = (HIWORD(*(_DWORD *)(v6 + 200)) != 0) + 6LL;
                }
              }
              else
              {
                v11 = 5LL;
              }
            }
            PostTransformableMessage(a1, v8, v11, (unsigned __int16)v15 | (unsigned __int64)(WORD2(v15) << 16), 0);
            *(_DWORD *)(v6 + 48) &= ~0x40u;
            goto LABEL_25;
          }
        }
      }
      break;
    default:
LABEL_25:
      LODWORD(v7) = FindTimer((__int64)a1, a3, 2u, 1, 0LL);
      return (int)v7;
  }
  return (int)v7;
}
