/*
 * XREFs of SHGetTemporaryPropertyForItem
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetTemporaryPropertyForItem(
        IShellItem *psi,
        const PROPERTYKEY *const propkey,
        PROPVARIANT *ppropvar)
{
  return __imp_SHGetTemporaryPropertyForItem(psi, propkey, ppropvar);
}
