/*
 * XREFs of ?_CreateCollection@CViewGroup@@AEAAJPEAUIResultShape@@PEAUHWND__@@@Z
 * Callers:
 *     ?InitCollection@CViewGroup@@QEAAJPEAUIResultShape@@PEAUHWND__@@@Z
 *     ?OnItemChanged@CViewGroup@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?IItemCollection_TriggerCountTask@@YAHPEAUIItemCollection@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CViewGroup::_CreateCollection(CViewGroup *this, struct IResultShape *a2, __int64 a3)
{
  int v6; // ebx
  __int64 *v7; // rsi
  __int64 v9; // [rsp+50h] [rbp-38h] BYREF

  v9 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, void *, GUID *, __int64 *))(**((_QWORD **)this + 4) + 72LL))(
         *((_QWORD *)this + 4),
         &BHID_CollectionFactory,
         &GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
         &v9);
  if ( v6 >= 0 )
  {
    v7 = (__int64 *)((char *)this + 40);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, struct IResultShape *, _QWORD, const PROPERTYKEY *, GUID *, char *))(*(_QWORD *)v9 + 24LL))(
           v9,
           1LL,
           0LL,
           a2,
           0LL,
           &PKEY_Null,
           &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
           (char *)this + 40);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*v7 + 48LL))(*v7, (char *)this + 48);
      if ( v6 >= 0 )
      {
        v6 = WrapSinkAndAdviseCollection(*v7, (__int64)this, a3, (__int64)this + 52);
        IItemCollection_TriggerCountTask((struct IItemCollection *)*v7);
      }
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v9);
  return (unsigned int)v6;
}
