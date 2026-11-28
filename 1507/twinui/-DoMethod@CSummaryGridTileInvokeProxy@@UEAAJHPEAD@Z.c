/*
 * XREFs of ?DoMethod@CSummaryGridTileInvokeProxy@@UEAAJHPEAD@Z @ 0x180303780
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSummaryGridTileInvokeProxy::DoMethod(CSummaryGridTileInvokeProxy *this, int a2, char *a3)
{
  unsigned int v3; // esi

  v3 = -2147467259;
  if ( a2 == 26 )
    (*(void (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 1) + 296LL))(
      *((_QWORD *)this + 1),
      **((_QWORD **)this + 1),
      a3);
  else
    return (unsigned int)-2147024809;
  return v3;
}
