/*
 * XREFs of ?OnDetermineEnableSelectCurrentLocation@CPickerController@@UEAAJXZ @ 0x180415C10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPickerController::OnDetermineEnableSelectCurrentLocation(CPickerController *this)
{
  unsigned int v1; // ebp
  __int64 v3; // rsi
  char v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 27) )
    return (unsigned int)-2147467259;
  if ( !*((_QWORD *)this + 106) )
    return (unsigned int)-2147467259;
  v3 = *((_QWORD *)this + 78);
  if ( !v3
    || !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, char *))(*(_QWORD *)v3 + 56LL))(
          *((_QWORD *)this + 78),
          *((_QWORD *)this + 77),
          0x10000000LL,
          &v5)
    || !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, char *))(**((_QWORD **)this + 107) + 56LL))(
          *((_QWORD *)this + 107),
          *((_QWORD *)this + 77),
          0x10000000LL,
          &v5)
    || !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, char *))(**((_QWORD **)this + 109) + 56LL))(
          *((_QWORD *)this + 109),
          *((_QWORD *)this + 77),
          0x10000000LL,
          &v5) )
  {
    return (unsigned int)-2147467259;
  }
  return v1;
}
