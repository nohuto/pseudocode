/*
 * XREFs of ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z @ 0x180373E8C
 * Callers:
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z @ 0x180374098 (-_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z @ 0x1803732B0 (-_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z.c)
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z @ 0x180373C70 (-_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x1803769E0 (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 *     ?_UpdateSnapshots@CMVPEditControl@@AEAAJXZ @ 0x180376C64 (-_UpdateSnapshots@CMVPEditControl@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPEditControl::_LoadControl(HWND *this, struct IAggregateMultipleValues *a2)
{
  HKL KeyboardLayout; // rbx
  int DisplayValueForValue; // esi
  unsigned int i; // r14d
  unsigned __int16 v7; // r12
  const unsigned __int16 *v8; // rbx
  const struct _GUID *v9; // r8
  void *v10; // rbx
  HWND v11; // rcx
  _QWORD v13[2]; // [rsp+20h] [rbp-50h] BYREF
  int v14; // [rsp+30h] [rbp-40h]
  int v15; // [rsp+34h] [rbp-3Ch]
  __int64 v16; // [rsp+38h] [rbp-38h]
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  int v18; // [rsp+48h] [rbp-28h] BYREF
  int v19; // [rsp+4Ch] [rbp-24h] BYREF
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF

  KeyboardLayout = GetKeyboardLayout(0);
  SetWindowTextW(this[44], &pvParam);
  ActivateKeyboardLayout(KeyboardLayout, 0);
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
  CMVPEditControl::_UpdateSnapshots((CMVPEditControl *)this);
  this[77] = 0LL;
  DisplayValueForValue = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, int *))(*(_QWORD *)a2 + 96LL))(
                           a2,
                           &v19);
  for ( i = 0; DisplayValueForValue >= 0; ++i )
  {
    if ( (int)i >= v19 )
      break;
    memset(&propvarIn, 0, sizeof(propvarIn));
    DisplayValueForValue = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, _QWORD, PROPVARIANT *))(*(_QWORD *)a2 + 88LL))(
                             a2,
                             i,
                             &propvarIn);
    if ( DisplayValueForValue >= 0 )
    {
      DisplayValueForValue = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, _QWORD, int *))(*(_QWORD *)a2 + 104LL))(
                               a2,
                               i,
                               &v18);
      if ( DisplayValueForValue >= 0 && (v18 & 4) == 0 )
      {
        v7 = *(_WORD *)this[55];
        v8 = PropVariantToStringWithDefault(&propvarIn, &pvParam);
        DisplayValueForValue = CMVPEditControl::_GetDisplayValueForValue(
                                 (CMVPEditControl *)this,
                                 v8,
                                 v7,
                                 (unsigned __int16 **)&pv);
        if ( !DisplayValueForValue )
        {
          v13[0] = v8;
          v10 = pv;
          v15 = v18 & 2;
          v13[1] = pv;
          v14 = v7;
          v16 = v18 & 1;
          DisplayValueForValue = CMVPEditControl::_InsertToken(this, (const struct MVPTOKENDATA *)v13, v9);
          CoTaskMemFree(v10);
        }
      }
      PropVariantClear(&propvarIn);
    }
  }
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
  CMVPEditControl::_UpdateSnapshots((CMVPEditControl *)this);
  v11 = this[44];
  this[77] = 0LL;
  SendMessageW(v11, 0xCDu, 0LL, 0LL);
  SendMessageW(this[44], 0xB9u, *((unsigned int *)this + 24), 0LL);
  return (unsigned int)DisplayValueForValue;
}
