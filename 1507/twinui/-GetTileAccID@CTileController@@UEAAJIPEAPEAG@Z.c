/*
 * XREFs of ?GetTileAccID@CTileController@@UEAAJIPEAPEAG@Z @ 0x18058CE60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::GetTileAccID(CTileController *this, unsigned int a2, unsigned __int16 **a3)
{
  __int64 v3; // rdi

  *a3 = 0LL;
  v3 = *((_QWORD *)this + 9);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int16 **))(*(_QWORD *)v3 + 32LL))(
             *((_QWORD *)this + 9),
             a2,
             a3);
  else
    return 2147500037LL;
}
