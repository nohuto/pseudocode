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

int __fastcall xxxSystemTimerProc(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rsi
  __int64 v7; // rdi
  _QWORD *v8; // rax
  unsigned int v9; // ebp
  unsigned int MouseKeyFlags; // eax
  __int64 v11; // rcx
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  const struct tagWND *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v18; // [rsp+60h] [rbp+18h]

  switch ( a3 )
  {
    case 65525LL:
      LODWORD(v8) = InvalidateWEFCOMPOSITEDDCEs((__int64)a1, a2, 65525LL);
      return (int)v8;
    case 65526LL:
      LODWORD(v8) = zzzAnimateFade((int)a1, a2, 65526LL);
      return (int)v8;
    case 65527LL:
      v13 = *((_QWORD *)a1 + 2);
      v14 = *(const struct tagWND **)(*(_QWORD *)(v13 + 488) + 192LL);
      if ( v14 && a1 == GetActiveTrackPwnd(v14, a2, a3, a4) )
      {
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          SetSystemPendingMouseMoveData(*(_QWORD *)(v13 + 464));
        }
        *(_DWORD *)(*(_QWORD *)(v13 + 464) + 556LL) |= 0x200020u;
        SetWakeBit(v13, 2LL, v15, v16);
      }
      goto LABEL_25;
    case 65528LL:
      LODWORD(v8) = xxxFlashWindow(a1, 1024LL, 0LL, a4);
      break;
    case 65530LL:
      v6 = *((_QWORD *)a1 + 2);
      v7 = *(_QWORD *)(v6 + 488);
      LODWORD(v8) = *(_DWORD *)(v7 + 48);
      if ( ((unsigned __int8)v8 & 0x40) != 0 )
      {
        v8 = *(_QWORD **)(v7 + 192);
        if ( *(_QWORD *)a1 == *v8 )
        {
          v18 = LogicalCursorPosFromDpiAwarenessContext(*(unsigned int *)(*((_QWORD *)a1 + 5) + 288LL));
          LODWORD(v8) = PtInRect((const RECT *)(v7 + 204), (POINT)v18);
          if ( (_DWORD)v8 )
          {
            if ( *(_DWORD *)(v7 + 200) == 1 )
            {
              v9 = 673;
              MouseKeyFlags = GetMouseKeyFlags(*(_QWORD *)(v6 + 464));
              v11 = *((_QWORD *)a1 + 5);
              v12 = MouseKeyFlags;
              if ( (*(_BYTE *)(v11 + 26) & 0x40) != 0 )
              {
                LODWORD(v18) = *(_DWORD *)(v11 + 112) - v18 - 1;
              }
              else
              {
                LODWORD(v18) = v18 - *(_DWORD *)(v11 + 104);
              }
              HIDWORD(v18) -= *(_DWORD *)(v11 + 108);
            }
            else
            {
              v12 = *(unsigned __int16 *)(v7 + 200);
              v9 = 672;
              if ( v12 - 65 > 4 )
              {
                if ( v12 - 60 <= 4 )
                {
                  v12 = (HIWORD(*(_DWORD *)(v7 + 200)) != 0) + 6LL;
                }
              }
              else
              {
                v12 = 5LL;
              }
            }
            PostTransformableMessage(a1, v9, v12, (unsigned __int16)v18 | (unsigned __int64)(WORD2(v18) << 16), 0);
            *(_DWORD *)(v7 + 48) &= ~0x40u;
            goto LABEL_25;
          }
        }
      }
      break;
    default:
LABEL_25:
      LODWORD(v8) = FindTimer((__int64)a1, a3, 2LL, 1LL, 0LL);
      return (int)v8;
  }
  return (int)v8;
}
