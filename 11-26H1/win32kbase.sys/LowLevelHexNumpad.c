/*
 * XREFs of ?LowLevelHexNumpad@@YAXGEHG@Z
 * Callers:
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     ApiSetEditionIsHotKey
 */

void __fastcall LowLevelHexNumpad(__int64 a1, __int64 a2, __int64 a3, __int16 a4)
{
  unsigned int v5; // r14d
  int v6; // ebx
  __int64 v7; // r15
  char *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  char v15; // al
  char v16; // bl
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int16 v21; // di
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdx
  unsigned int v27; // ebx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  bool v34; // zf
  int v35; // eax

  v5 = (unsigned __int8)a2;
  v6 = a3;
  v7 = (unsigned __int16)a1;
  v8 = (char *)(W32GetUserSessionState(a1, a2, a3) + 15712);
  if ( (*(_BYTE *)(W32GetUserSessionState(v10, v9, v11) + 15348) & 0x10) == 0 )
  {
    v15 = *v8;
    if ( (*v8 & 1) == 0 )
    {
      return;
    }
    goto LABEL_3;
  }
  if ( !v6 )
  {
    v15 = *v8;
    if ( (*v8 & 1) != 0 || (_DWORD)v7 == 78 || (_DWORD)v7 == 83 )
    {
      if ( (a4 & 0x100) != 0 )
      {
LABEL_3:
        *v8 = v15 & 0xFE;
        return;
      }
      v16 = *(_BYTE *)(W32GetUserSessionState(v13, v12, v14) + 15348) & 0x10;
      LOBYTE(v20) = *(_BYTE *)(W32GetUserSessionState(v18, v17, v19) + 15348) & 1;
      v21 = (unsigned __int8)v20;
      v26 = *(_BYTE *)(W32GetUserSessionState(v20, v22, v23) + 15349) & 4;
      LOWORD(v26) = v21 | (v16 != 0 ? 4 : 0) | (2 * v26);
      if ( (_WORD)v26 == 4 || (_WORD)v26 == 5 || (unsigned __int16)(v26 - 12) <= 1u )
      {
        LOBYTE(v24) = *v8;
        if ( (*v8 & 1) != 0 )
        {
          if ( ((unsigned __int16)(v7 - 71) > 0xBu || aVkNumpad[v7 - 71] == 0xFF)
            && (unsigned __int8)(v5 - 65) > 5u
            && (unsigned __int8)(v5 - 48) > 9u )
          {
            *v8 = v24 & 0xFE;
          }
        }
        else
        {
          v27 = (4 * (v26 & 1)) | (*(unsigned __int8 *)(W32GetUserSessionState(v24, v26, v25) + 15348) >> 1) & 2;
          if ( (*(_BYTE *)(W32GetUserSessionState(v29, v28, v30) + 15366) & 0x40) != 0
            || (v34 = (*(_BYTE *)(W32GetUserSessionState(v32, v31, v33) + 15367) & 1) == 0, v35 = 1, !v34) )
          {
            v35 = 9;
          }
          if ( !(unsigned int)ApiSetEditionIsHotKey(v35 | v27, v5) )
          {
            *v8 |= 1u;
          }
        }
      }
      else
      {
        *v8 &= ~1u;
      }
    }
  }
}
