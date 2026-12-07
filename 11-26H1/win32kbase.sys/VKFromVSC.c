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
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  _DWORD *v12; // r8
  __int16 v13; // si
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  unsigned int v23; // eax
  char v24; // al
  unsigned __int8 v25; // al
  __int64 UserSessionState; // rax
  unsigned __int16 ModifierBits; // ax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 ModificationNumber; // rsi
  __int64 v31; // r8
  unsigned int *v32; // rdx
  unsigned int v33; // eax

  v3 = a2;
  v4 = 255;
  *((_WORD *)a1 + 1) = 255;
  ActiveHKL = GetActiveHKL((__int64)a1, a2, a3);
  v12 = *(_DWORD **)(W32GetUserSessionState(v8, v7, v9) + 21040);
  if ( ((*v12 & 4) != 0 || IsWinstaLessSession(v11)) && ((v13 = ActiveHKL & 0x3FF, v13 == 18) || v13 == 17) )
  {
    v24 = *a1;
    if ( *a1 == 113 || v24 == 114 )
    {
      v25 = v24 | 0x80;
      v3 = -32;
    }
    else
    {
      v25 = v24 & 0x7F;
    }
    *a1 = v25;
  }
  else
  {
    *a1 &= ~0x80u;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 20072)
    && (v15 = *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 20072), *(_QWORD *)(v15 + 472)) )
  {
    v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 20072) + 472LL) + 48LL)
                    + 32LL);
  }
  else
  {
    v17 = *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 15072);
  }
  switch ( v3 )
  {
    case 0:
      if ( *a1 < *(_BYTE *)(v17 + 56) )
      {
        v19 = *a1;
        v4 = *(_WORD *)(*(_QWORD *)(v17 + 48) + 2 * v19);
        if ( v4 )
        {
          goto LABEL_11;
        }
      }
LABEL_27:
      LOBYTE(v23) = -1;
      return v23;
    case -32:
      v4 = 511;
      if ( *a1 == 42 || *a1 == 54 )
      {
        goto LABEL_26;
      }
      v19 = *(_QWORD *)(v17 + 64);
      break;
    case -31:
      v19 = *(_QWORD *)(v17 + 72);
      break;
    default:
      goto LABEL_27;
  }
  if ( v19 )
  {
    while ( 1 )
    {
      v17 = *(unsigned __int16 *)(v19 + 2);
      if ( !(_WORD)v17 )
      {
        break;
      }
      if ( *(_BYTE *)v19 == *a1 )
      {
        v4 = *(_WORD *)(v19 + 2);
        break;
      }
      v19 += 4LL;
    }
  }
LABEL_11:
  if ( *(_DWORD *)(W32GetUserSessionState(v19, v17, v18) + 14996) )
  {
    *(_DWORD *)(W32GetUserSessionState(v21, v20, v22) + 14996) = 0;
LABEL_26:
    LOBYTE(v23) = 0;
    return v23;
  }
  if ( v4 == 19 )
  {
    *a1 = 69;
    *(_DWORD *)(W32GetUserSessionState(v21, v20, v22) + 14996) = 1;
  }
  else if ( (v4 & 0x200) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v21, v20, v22);
    ModifierBits = GetModifierBits((char **)&Modifiers_VK_STANDARD, UserSessionState + 15408);
    ModificationNumber = (unsigned __int16)GetModificationNumber((__int64)&Modifiers_VK_STANDARD, ModifierBits);
    if ( (_DWORD)ModificationNumber != 15 )
    {
      v32 = *(unsigned int **)(*(_QWORD *)(W32GetUserSessionState(v29, v28, v31) + 14984) + 8 * ModificationNumber);
      if ( v32 )
      {
        while ( 1 )
        {
          v33 = *v32;
          if ( !*v32 )
          {
            break;
          }
          if ( (_BYTE)v33 == (_BYTE)v4 )
          {
            v23 = HIWORD(v33);
            *((_WORD *)a1 + 1) = v23;
            return v23;
          }
          ++v32;
        }
      }
    }
  }
  *((_WORD *)a1 + 1) = v4;
  LOBYTE(v23) = v4;
  return v23;
}
