/*
 * XREFs of ?PostRawKeyboardInputToSinks@@YAXKPEAXPEAU_KEYBOARD_INPUT_DATA@@IGH@Z
 * Callers:
 *     ?HandleRawInput@@YA?AW4RAW_INPUT_PROCESSING_RESULT@@PEAXPEAU_KEYBOARD_INPUT_DATA@@PEBURAW_INPUT_SUPPLEMENTAL_INFO@@@Z
 * Callees:
 *     AllocateHidData
 *     FreeHidData
 *     PostInputMessage
 *     PtiKbdFromQ
 */

void __fastcall PostRawKeyboardInputToSinks(
        int a1,
        void *a2,
        struct _KEYBOARD_INPUT_DATA *a3,
        int a4,
        unsigned __int16 a5,
        int a6)
{
  __int64 v8; // rbp
  __int64 v9; // r14
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 UserSessionState; // rax
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 *v17; // rdi
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r8
  int v21; // edx
  __int64 i; // rsi
  __int64 v23; // r8
  int v24; // ecx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // ebx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 HidData; // rax
  __int64 v36; // rbx
  InputTransform *v37; // rdx
  __int64 v38; // [rsp+20h] [rbp-B8h]
  __int64 v39; // [rsp+80h] [rbp-58h]
  __int64 v40; // [rsp+90h] [rbp-48h] BYREF
  int v41; // [rsp+98h] [rbp-40h]

  v8 = 0LL;
  v9 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, (_DWORD)a2, a3) + 20056) )
  {
    UserSessionState = W32GetUserSessionState(v11, v10, v12);
    v8 = *(_QWORD *)(PtiKbdFromQ(*(_QWORD *)(UserSessionState + 20056)) + 456);
    v9 = *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 20056);
  }
  v17 = *(__int64 **)(W32GetUserSessionState(v11, v10, v12) + 216);
  for ( i = W32GetUserSessionState(v19, v18, v20) + 216; v17 != (__int64 *)i; v17 = (__int64 *)*v17 )
  {
    v24 = *((_DWORD *)v17 + 25);
    if ( (v24 & 0x40) != 0 )
    {
      v25 = v17[9];
      if ( v25 )
      {
        v26 = *(_QWORD *)(v25 + 40);
        if ( *(char *)(v26 + 20) >= 0 && *(char *)(v26 + 19) >= 0 )
        {
          v27 = *(_QWORD *)(W32GetUserSessionState(v24, v21, v23) + 20312);
          v28 = v17[9];
          if ( *(_QWORD *)(v28 + 24) == v27 )
          {
            if ( !v8
              || (unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                    (*(_QWORD *)(*(_QWORD *)(v28 + 16) + 456LL) + 304LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)(v28 + 16) + 456LL) != 0LL),
                                    v9,
                                    0LL)
              || (v29 = *(_QWORD *)(v17[9] + 16), *(int *)(*(_QWORD *)(v29 + 456) + 12LL) < 0) )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v17[9] + 16) + 456LL) != v8 && ((*((_DWORD *)v17 + 25) & 0x80u) == 0 || !a6) )
              {
                HidData = AllocateHidData(a2, 1LL, 16LL, 1LL, (__int64 *)v17[9]);
                v36 = HidData;
                if ( !HidData )
                {
                  return;
                }
                v37 = *(InputTransform **)(HidData + 24);
                *(_WORD *)(HidData + 80) = a3->MakeCode;
                *(_WORD *)(HidData + 82) = a3->Flags;
                *(_WORD *)(HidData + 84) = a3->Reserved;
                *(_DWORD *)(HidData + 88) = a4;
                *(_WORD *)(HidData + 86) = a5;
                *(_DWORD *)(HidData + 92) = a3->ExtraInformation;
                if ( !(unsigned int)PostInputMessage(
                                      *(struct tagQ **)(*((_QWORD *)v37 + 2) + 464LL),
                                      v37,
                                      0xFFu,
                                      1LL,
                                      *(_QWORD *)HidData,
                                      a1,
                                      0LL,
                                      a3->ExtraInformation,
                                      0,
                                      0LL,
                                      (__int64)a2,
                                      0LL,
                                      0,
                                      0,
                                      0LL,
                                      -1LL) )
                {
                  FreeHidData(v36);
                }
              }
            }
            else
            {
              v30 = *(_DWORD *)(v9 + 8);
              v39 = *(_QWORD *)v9;
              v31 = W32GetUserSessionState(v29, v21, v23);
              v32 = v17[9];
              v40 = v39;
              v33 = *(_QWORD *)(v31 + 20056);
              v34 = *(_QWORD *)(v32 + 16);
              v41 = v30;
              LODWORD(v38) = 5;
              EtwTraceUIPIInputError(v34, 0LL, v33, (__int64)&v40, v38);
            }
          }
        }
      }
    }
  }
}
