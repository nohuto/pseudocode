/*
 * XREFs of VKFromVSC
 * Callers:
 *     ?VirtualizeKeyboardInput@Keyboard@IVRootDeliver@@YA?AW4_SYNTHESIZED_KEYBOARD_PROCESSING_RESULT@@W4_SYNTHESIZE_KEYBOARD_OPTIONS@@AEBUCONTAINER_ID@@AEBU_KEYBOARD_INPUT_DATA@@PEAX@Z
 *     ProcessKeyboardInjectedInput
 *     ProcessKeyboardInputWorker
 * Callees:
 *     ?IsWinstaLessSession@@YA_NXZ
 *     GetActiveHKL
 *     GetModificationNumber
 *     GetModifierBits
 */

char __fastcall VKFromVSC(unsigned __int8 *a1, __int64 a2, __int64 a3)
{
  char v3; // bp
  __int16 v4; // di
  __int16 ActiveHKL; // si
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int16 v11; // si
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // eax
  unsigned __int8 v19; // al
  unsigned __int8 v20; // al
  __int64 UserSessionState; // rax
  unsigned __int16 ModifierBits; // ax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 ModificationNumber; // rsi
  unsigned int *v26; // rdx
  unsigned int v27; // eax

  v3 = a2;
  v4 = 255;
  *((_WORD *)a1 + 1) = 255;
  ActiveHKL = GetActiveHKL((__int64)a1, a2, a3);
  if ( ((**(_DWORD **)(W32GetUserSessionState(v8, v7) + 21040) & 4) != 0 || IsWinstaLessSession(v10))
    && ((v11 = ActiveHKL & 0x3FF, v11 == 18) || v11 == 17) )
  {
    v19 = *a1;
    if ( *a1 == 113 || v19 == 114 )
    {
      v20 = v19 | 0x80;
      v3 = -32;
    }
    else
    {
      v20 = v19 & 0x7F;
    }
    *a1 = v20;
  }
  else
  {
    *a1 &= ~0x80u;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20072)
    && (v13 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 20072), *(_QWORD *)(v13 + 472)) )
  {
    v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v13, v12) + 20072) + 472LL) + 48LL)
                    + 32LL);
  }
  else
  {
    v14 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 15072);
  }
  switch ( v3 )
  {
    case 0:
      if ( *a1 < *(_BYTE *)(v14 + 56) )
      {
        v15 = *a1;
        v4 = *(_WORD *)(*(_QWORD *)(v14 + 48) + 2 * v15);
        if ( v4 )
        {
          goto LABEL_11;
        }
      }
LABEL_27:
      LOBYTE(v18) = -1;
      return v18;
    case -32:
      v4 = 511;
      if ( *a1 == 42 || *a1 == 54 )
      {
        goto LABEL_26;
      }
      v15 = *(_QWORD *)(v14 + 64);
      break;
    case -31:
      v15 = *(_QWORD *)(v14 + 72);
      break;
    default:
      goto LABEL_27;
  }
  if ( v15 )
  {
    while ( 1 )
    {
      v14 = *(unsigned __int16 *)(v15 + 2);
      if ( !(_WORD)v14 )
      {
        break;
      }
      if ( *(_BYTE *)v15 == *a1 )
      {
        v4 = *(_WORD *)(v15 + 2);
        break;
      }
      v15 += 4LL;
    }
  }
LABEL_11:
  if ( *(_DWORD *)(W32GetUserSessionState(v15, v14) + 14996) )
  {
    *(_DWORD *)(W32GetUserSessionState(v17, v16) + 14996) = 0;
LABEL_26:
    LOBYTE(v18) = 0;
    return v18;
  }
  if ( v4 == 19 )
  {
    *a1 = 69;
    *(_DWORD *)(W32GetUserSessionState(v17, v16) + 14996) = 1;
  }
  else if ( (v4 & 0x200) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v17, v16);
    ModifierBits = GetModifierBits((char **)&Modifiers_VK_STANDARD, UserSessionState + 15408);
    ModificationNumber = (unsigned __int16)GetModificationNumber((__int64)&Modifiers_VK_STANDARD, ModifierBits);
    if ( (_DWORD)ModificationNumber != 15 )
    {
      v26 = *(unsigned int **)(*(_QWORD *)(W32GetUserSessionState(v24, v23) + 14984) + 8 * ModificationNumber);
      if ( v26 )
      {
        while ( 1 )
        {
          v27 = *v26;
          if ( !*v26 )
          {
            break;
          }
          if ( (_BYTE)v27 == (_BYTE)v4 )
          {
            v18 = HIWORD(v27);
            *((_WORD *)a1 + 1) = v18;
            return v18;
          }
          ++v26;
        }
      }
    }
  }
  *((_WORD *)a1 + 1) = v4;
  LOBYTE(v18) = v4;
  return v18;
}
