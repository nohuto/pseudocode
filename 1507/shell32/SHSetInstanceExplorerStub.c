/*
 * XREFs of SHSetInstanceExplorerStub @ 0x18001EB50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SHSetInstanceExplorerStub(IUnknown *punk)
{
  SetProcessReference(punk);
}
