/*
 * XREFs of ??4?$SharedPointerFieldBuffer@G@ProtectedLargeUnicodeStringWNDstrName@tagWND@@QEAAPEAGPEAG@Z
 * Callers:
 *     DefSetText
 * Callees:
 *     <none>
 */

__int64 __fastcall tagWND::ProtectedLargeUnicodeStringWNDstrName::SharedPointerFieldBuffer<unsigned short>::operator=(
        _QWORD *a1,
        __int64 a2)
{
  if ( a2 )
  {
    *(_QWORD *)(*(a1 - 18) + 192LL) = a2 + *(a1 - 17) - *(a1 - 18);
  }
  else
  {
    *(_QWORD *)(*(a1 - 18) + 192LL) = 0LL;
  }
  *a1 = a2;
  return a2;
}
