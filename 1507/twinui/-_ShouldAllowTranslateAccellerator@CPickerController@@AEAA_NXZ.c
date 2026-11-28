/*
 * XREFs of ?_ShouldAllowTranslateAccellerator@CPickerController@@AEAA_NXZ @ 0x18041E99C
 * Callers:
 *     ?_TranslateAccelerator@CPickerController@@AEAA_NPEAUtagMSG@@@Z @ 0x18041EF7C (-_TranslateAccelerator@CPickerController@@AEAA_NPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CPickerController::_ShouldAllowTranslateAccellerator(CPickerController *this)
{
  __int64 v1; // r14
  char v3; // si
  __int64 v4; // r14
  __int64 v5; // rdi
  char v7; // [rsp+40h] [rbp+8h] BYREF
  char v8; // [rsp+48h] [rbp+10h] BYREF
  char v9; // [rsp+50h] [rbp+18h] BYREF

  v1 = *((_QWORD *)this + 98);
  v7 = 0;
  v3 = 1;
  v8 = 0;
  v9 = 0;
  if ( v1 && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v1 + 40LL))(v1, &v7) >= 0 && v7 )
    return 0;
  v4 = *((_QWORD *)this + 92);
  if ( v4 )
  {
    if ( (*(int (__fastcall **)(_QWORD, char *))(*(_QWORD *)v4 + 128LL))(*((_QWORD *)this + 92), &v8) >= 0 && v8 )
      return 0;
  }
  v5 = *((_QWORD *)this + 51);
  if ( v5 )
  {
    if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 88LL))(v5, &v9) >= 0 && v9 )
      return 0;
  }
  return v3;
}
