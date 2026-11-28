/*
 * XREFs of ?FocusNearestTile@CTileController@@UEAAJAEBUCPoint@Geometry@@@Z @ 0x18058C8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::FocusNearestTile(CTileController *this, const struct Geometry::CPoint *a2)
{
  int v3; // esi
  __int64 v4; // r8
  __int64 v5; // rdx
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = (*(__int64 (__fastcall **)(_QWORD, const struct Geometry::CPoint *, unsigned int *))(**((_QWORD **)this + 17)
                                                                                          + 88LL))(
         *((_QWORD *)this + 17),
         a2,
         &v7);
  if ( v3 >= 0 )
  {
    LOBYTE(v4) = (unsigned __int8)(~*((_BYTE *)this + 128) & 2) >> 1;
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 9) + 280LL))(
           *((_QWORD *)this + 9),
           v7,
           v4);
    if ( v3 >= 0 && (*((_BYTE *)this + 128) & 2) == 0 )
    {
      LOBYTE(v5) = 1;
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 312LL))(*((_QWORD *)this + 9), v5);
    }
  }
  return (unsigned int)v3;
}
