/*
 * XREFs of CreateStreamOnHGlobal_0 @ 0x18013BE92
 * Callers:
 *     IPropertyStore_SetPersistStream @ 0x18051A104 (IPropertyStore_SetPersistStream.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CreateStreamOnHGlobal_0(HGLOBAL hGlobal, BOOL fDeleteOnRelease, LPSTREAM *ppstm)
{
  return CreateStreamOnHGlobal(hGlobal, fDeleteOnRelease, ppstm);
}
