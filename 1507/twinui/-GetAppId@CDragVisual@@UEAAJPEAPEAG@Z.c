/*
 * XREFs of ?GetAppId@CDragVisual@@UEAAJPEAPEAG@Z @ 0x1804DB150
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDragVisual::GetAppId(CDragVisual *this, unsigned __int16 **a2)
{
  __int64 v2; // rdi

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 7);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(*(_QWORD *)v2 + 32LL))(*((_QWORD *)this + 7), a2);
  else
    return 2147500037LL;
}
