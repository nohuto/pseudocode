/*
 * XREFs of ?GetTypeInfo@CFolderItems@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x1805307A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItems::GetTypeInfo(CFolderItems *this, int a2, unsigned int a3, struct ITypeInfo **a4)
{
  return CImpIDispatch::GetTypeInfo((CFolderItems *)((char *)this + 32), a2, a3, a4);
}
