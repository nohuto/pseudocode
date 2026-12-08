/*
 * XREFs of ?HandleRawInput@@YA?AW4RAW_INPUT_PROCESSING_RESULT@@PEAXPEAU_KEYBOARD_INPUT_DATA@@PEBURAW_INPUT_SUPPLEMENTAL_INFO@@@Z
 * Callers:
 *     EditionHandleRawInput
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PostRawKeyboardInputToForeground@@YAHPEAU_RAW_INPUT_FOREGROUND_TARGET@@KPEAXPEAU_KEYBOARD_INPUT_DATA@@IG@Z
 *     ?PostRawKeyboardInputToSinks@@YAXKPEAXPEAU_KEYBOARD_INPUT_DATA@@IGH@Z
 *     HasHidTable
 *     HasRawInputForegroundTarget
 */

__int64 __fastcall HandleRawInput(void *a1, struct _KEYBOARD_INPUT_DATA *a2, unsigned int *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // r14d
  __int64 v11; // rsi
  int v12; // r15d
  int v13; // eax
  int v15; // edx
  __int16 v16; // ax
  unsigned __int16 v17; // ax
  _BYTE v18[8]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+38h] [rbp-28h]
  __int128 v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h]

  v6 = 0;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v18, (__int64)a2);
  v20 = 0LL;
  v21 = 0LL;
  v10 = HasRawInputForegroundTarget(&v20, v7);
  v11 = *((_QWORD *)&v20 + 1);
  if ( !a3[5] )
  {
    goto LABEL_2;
  }
  if ( !v10 )
  {
LABEL_9:
    if ( v18[0] )
    {
      --*(_DWORD *)(v19 + 28);
    }
    return v6;
  }
  if ( (*(_DWORD *)(*((_QWORD *)&v20 + 1) + 1360LL) & 0x200000) != 0 )
  {
LABEL_2:
    v12 = 0;
    if ( v10 )
    {
      v13 = PostRawKeyboardInputToForeground((__int64 **)&v20, *a3, a1, a2, a3[1], *((_WORD *)a3 + 4));
      v11 = *((_QWORD *)&v20 + 1);
      v12 = v13;
    }
    if ( !a3[5] )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v9, v8) + 17888) )
      {
        PostRawKeyboardInputToSinks(*a3, a1, a2, a3[1], *((_WORD *)a3 + 4), v12);
      }
      if ( a3[3] )
      {
        goto LABEL_12;
      }
    }
    if ( !v10 )
    {
      goto LABEL_9;
    }
  }
  if ( !a3[4] )
  {
    if ( (unsigned int)HasHidTable(v11) )
    {
      v15 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 456) + 824LL) + 100LL);
      if ( (v15 & 0x20) != 0 )
      {
        if ( (*(_DWORD *)(v11 + 1360) & 0x200000) != 0 || (v16 = *((_WORD *)a3 + 4), v16 != 18) && v16 != 9 )
        {
          if ( (v15 & 0x400) == 0 || (v17 = *((_WORD *)a3 + 4), v17 < 0xA6u) || v17 > 0xB7u )
          {
            v6 = 1;
            AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v18);
            AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v18);
            return v6;
          }
        }
      }
    }
    goto LABEL_9;
  }
LABEL_12:
  v6 = 1;
  if ( v18[0] )
  {
    --*(_DWORD *)(v19 + 28);
  }
  return v6;
}
