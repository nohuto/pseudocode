/*
 * XREFs of ?OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1804A579C
 * Callers:
 *     ?OnInput@CControlPanelCategoryModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1801A4520 (-OnInput@CControlPanelCategoryModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z @ 0x1801DC734 (--0UID@@QEAA@P6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_FindAndSelectItem@CControlPanelTypeAhead@@AEAAJPEBG_N@Z @ 0x1804A5940 (-_FindAndSelectItem@CControlPanelTypeAhead@@AEAAJPEBG_N@Z.c)
 *     ?_IncrementSearchString@CControlPanelTypeAhead@@AEAAJG@Z @ 0x1804A5BAC (-_IncrementSearchString@CControlPanelTypeAhead@@AEAAJG@Z.c)
 */

void __fastcall CControlPanelTypeAhead::OnInput(void **this, struct DirectUI::KeyboardEvent *a2)
{
  unsigned __int16 v3; // dx
  int v5; // eax
  bool v6; // si
  const unsigned __int16 *v7; // r9
  __int64 v8; // r8
  DirectUI::Element *v9; // rcx
  __int16 *v10; // r10
  char v11; // al
  __int16 v12; // dx
  char v13; // cl
  __int64 v14; // rcx
  __int64 v15; // r8
  _BYTE v16[8]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v17; // [rsp+38h] [rbp-60h]
  __int64 v18; // [rsp+50h] [rbp-48h]
  __int64 v19; // [rsp+58h] [rbp-40h]
  _QWORD v20[2]; // [rsp+60h] [rbp-38h] BYREF

  v3 = *((_WORD *)a2 + 16);
  if ( v3 < 0x20u )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 1);
  }
  else if ( this[5] )
  {
    v5 = CControlPanelTypeAhead::_IncrementSearchString((CControlPanelTypeAhead *)this, v3);
    if ( v5 >= 0 )
    {
      v6 = v5 == 0;
      v7 = (const unsigned __int16 *)this[1];
      if ( v7 )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( v7[v8] );
        if ( (_DWORD)v8 == 1 )
        {
          if ( *v7 == 32 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 1);
            v17 = 0LL;
            UID::UID((UID *)v20, (__int64 (__fastcall *)(char *))DirectUI::Button::Click);
            v9 = *(DirectUI::Element **)a2;
            v17 = v20[0];
            v18 = 1LL;
            v19 = -1LL;
            DirectUI::Element::FireEvent(v9, (struct DirectUI::Event *)v16, 1, 0);
            goto LABEL_21;
          }
        }
        else if ( (int)v8 <= 0 )
        {
          goto LABEL_21;
        }
        v10 = (__int16 *)this[1];
        if ( !*v7 )
          goto LABEL_17;
        v11 = 1;
        do
        {
          v12 = *v10;
          v13 = 0;
          ++v10;
          if ( v12 == *v7 )
            v13 = v11;
          v11 = v13;
        }
        while ( *v10 );
        if ( v13 )
        {
LABEL_17:
          v6 = 1;
          v7 = &v7[(int)v8 - 1];
        }
        if ( CControlPanelTypeAhead::_FindAndSelectItem((CControlPanelTypeAhead *)this, v7, v6) == 1 )
        {
          MessageBeep(0);
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v14,
              &Shell32_ControlPanel_TypeAheadSearch_NotFound_Info,
              v15,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v20);
        }
      }
LABEL_21:
      *((_BYTE *)a2 + 8) = 1;
    }
  }
}
