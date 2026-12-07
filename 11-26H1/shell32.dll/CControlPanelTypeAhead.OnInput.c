/*
 * XREFs of ?OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z
 * Callers:
 *     ?OnInput@CControlPanelCategoryModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z
 *     ?_FindAndSelectItem@CControlPanelTypeAhead@@AEAAJPEBG_N@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_IncrementSearchString@CControlPanelTypeAhead@@AEAAJG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CControlPanelTypeAhead::OnInput(void **this, struct DirectUI::KeyboardEvent *a2)
{
  __int16 v3; // dx
  int v5; // eax
  char v6; // si
  const unsigned __int16 *v7; // r9
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8
  __int16 *v11; // r10
  char v12; // al
  __int16 v13; // dx
  char v14; // cl
  __int64 v15; // rcx
  __int64 v16; // r8
  _BYTE v17[8]; // [rsp+30h] [rbp-68h] BYREF
  ULONGLONG Ptr; // [rsp+38h] [rbp-60h]
  __int64 v19; // [rsp+50h] [rbp-48h]
  __int64 v20; // [rsp+58h] [rbp-40h]
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+60h] [rbp-38h] BYREF

  v3 = *((_WORD *)a2 + 16);
  if ( (unsigned __int16)v3 < 0x20u )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 1);
  }
  else if ( this[5] )
  {
    v5 = CControlPanelTypeAhead::_IncrementSearchString(this, v3);
    if ( v5 >= 0 )
    {
      v6 = v5 == 0;
      v7 = (const unsigned __int16 *)this[1];
      if ( v7 )
      {
        v8 = -1LL;
        do
        {
          ++v8;
        }
        while ( v7[v8] );
        if ( (_DWORD)v8 == 1 )
        {
          if ( *v7 == 32 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 1);
            Ptr = 0LL;
            UID::UID((UID *)&v21, (__int64 (__fastcall *)(char *))DirectUI::Button::Click);
            v9 = *(_QWORD *)a2;
            LOBYTE(v10) = 1;
            Ptr = v21.Ptr;
            v19 = 1LL;
            v20 = -1LL;
            DirectUI::Element::FireEvent(v9, (__int64)v17, v10, 0LL);
            goto LABEL_21;
          }
        }
        else if ( (int)v8 <= 0 )
        {
          goto LABEL_21;
        }
        v11 = (__int16 *)this[1];
        if ( !*v7 )
        {
          goto LABEL_17;
        }
        v12 = 1;
        do
        {
          v13 = *v11;
          v14 = 0;
          ++v11;
          if ( v13 == *v7 )
          {
            v14 = v12;
          }
          v12 = v14;
        }
        while ( *v11 );
        if ( v14 )
        {
LABEL_17:
          v6 = 1;
          v7 = &v7[(int)v8 - 1];
        }
        if ( (unsigned int)CControlPanelTypeAhead::_FindAndSelectItem((DirectUI::HWNDElement **)this, v7, v6) == 1 )
        {
          MessageBeep(0);
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          {
            McGenEventWrite_EtwEventWriteTransfer(
              v15,
              &Shell32_ControlPanel_TypeAheadSearch_NotFound_Info,
              v16,
              1u,
              &v21);
          }
        }
      }
LABEL_21:
      *((_BYTE *)a2 + 8) = 1;
    }
  }
}
