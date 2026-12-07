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

__int64 __fastcall HandleRawInput(void *a1, struct _KEYBOARD_INPUT_DATA *a2, __int64 a3, __int64 a4)
{
  unsigned int v7; // ebx
  int v8; // edx
  __int64 v9; // r8
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  int v13; // r14d
  __int64 v14; // rsi
  int v15; // r15d
  int v16; // eax
  int v18; // edx
  __int16 v19; // ax
  unsigned __int16 v20; // ax
  _BYTE v21[8]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v22; // [rsp+38h] [rbp-28h]
  __int128 v23; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+50h] [rbp-10h]

  v7 = 0;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v21, (__int64)a2, a3, a4);
  v23 = 0LL;
  v24 = 0LL;
  v13 = HasRawInputForegroundTarget(&v23, v8, v9);
  v14 = *((_QWORD *)&v23 + 1);
  if ( !*(_DWORD *)(a3 + 20) )
  {
    goto LABEL_2;
  }
  if ( !v13 )
  {
LABEL_9:
    if ( v21[0] )
    {
      --*(_DWORD *)(v22 + 28);
    }
    return v7;
  }
  if ( (*(_DWORD *)(*((_QWORD *)&v23 + 1) + 1360LL) & 0x200000) != 0 )
  {
LABEL_2:
    v15 = 0;
    if ( v13 )
    {
      v16 = PostRawKeyboardInputToForeground(
              (__int64 **)&v23,
              *(_DWORD *)a3,
              a1,
              a2,
              *(_DWORD *)(a3 + 4),
              *(_WORD *)(a3 + 8));
      v14 = *((_QWORD *)&v23 + 1);
      v15 = v16;
    }
    if ( !*(_DWORD *)(a3 + 20) )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v11, v10, v12) + 17888) )
      {
        PostRawKeyboardInputToSinks(*(_DWORD *)a3, a1, a2, *(_DWORD *)(a3 + 4), *(_WORD *)(a3 + 8), v15);
      }
      if ( *(_DWORD *)(a3 + 12) )
      {
        goto LABEL_12;
      }
    }
    if ( !v13 )
    {
      goto LABEL_9;
    }
  }
  if ( !*(_DWORD *)(a3 + 16) )
  {
    if ( (unsigned int)HasHidTable(v14) )
    {
      v18 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 456) + 824LL) + 100LL);
      if ( (v18 & 0x20) != 0 )
      {
        if ( (*(_DWORD *)(v14 + 1360) & 0x200000) != 0 || (v19 = *(_WORD *)(a3 + 8), v19 != 18) && v19 != 9 )
        {
          if ( (v18 & 0x400) == 0 || (v20 = *(_WORD *)(a3 + 8), v20 < 0xA6u) || v20 > 0xB7u )
          {
            v7 = 1;
            AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v21);
            AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v21);
            return v7;
          }
        }
      }
    }
    goto LABEL_9;
  }
LABEL_12:
  v7 = 1;
  if ( v21[0] )
  {
    --*(_DWORD *)(v22 + 28);
  }
  return v7;
}
