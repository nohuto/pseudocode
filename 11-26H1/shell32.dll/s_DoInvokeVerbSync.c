/*
 * XREFs of ?s_DoInvokeVerbSync@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall s_DoInvokeVerbSync(LPVOID lpThreadParameter)
{
  HRESULT InterfaceAndReleaseStream; // eax
  IStream *v3; // rcx
  HRESULT *v4; // rcx

  InterfaceAndReleaseStream = 0;
  v3 = (IStream *)*((_QWORD *)lpThreadParameter + 1);
  if ( v3 )
  {
    InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(
                                  v3,
                                  &GUID_00000000_0000_0000_c000_000000000046,
                                  (LPVOID *)lpThreadParameter + 7);
    *((_QWORD *)lpThreadParameter + 1) = 0LL;
  }
  v4 = (HRESULT *)*((_QWORD *)lpThreadParameter + 10);
  *((_DWORD *)lpThreadParameter + 18) = InterfaceAndReleaseStream;
  *v4 = InterfaceAndReleaseStream;
  return 0LL;
}
