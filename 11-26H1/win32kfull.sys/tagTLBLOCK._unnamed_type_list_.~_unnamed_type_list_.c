/*
 * XREFs of ??1_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?UnlockWorker@?$Win32RawLockedItemBase@U_W32THREAD@@$0A@$00$00$00@@AEAAX_N0@Z
 */

void __fastcall tagTLBLOCK::_unnamed_type_list_::~_unnamed_type_list_(
        tagTLBLOCK::_unnamed_type_list_ *this,
        __int64 a2)
{
  LOBYTE(a2) = 1;
  Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker((ULONG_PTR)this, a2);
}
