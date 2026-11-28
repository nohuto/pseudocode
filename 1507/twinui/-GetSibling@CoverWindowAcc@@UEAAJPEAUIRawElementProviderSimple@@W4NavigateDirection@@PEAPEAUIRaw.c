/*
 * XREFs of ?GetSibling@CoverWindowAcc@@UEAAJPEAUIRawElementProviderSimple@@W4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@Z @ 0x1804DEFF0
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CoverWindowAcc::GetSibling(
        CoverWindowAcc *this,
        struct IRawElementProviderSimple *a2,
        enum NavigateDirection a3,
        struct IRawElementProviderFragment **a4)
{
  bool v7; // bl
  int v8; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, struct IRawElementProviderFragment **); // rdi
  int v12; // eax
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  v7 = a3 == NavigateDirection_NextSibling;
  if ( (unsigned int)SHIsSameObject((CMultitaskingViewElementBase *)a2, *((CMultitaskingViewElementBase **)this + 3)) )
  {
    if ( v7 )
      v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IRawElementProviderFragment **))this + 4))(
             *((_QWORD *)this + 4),
             &GUID_f7063da8_8359_439c_9297_bbc5299a7d87,
             a4);
    else
      v8 = 0;
    if ( v8 < 0 )
    {
      v9 = (unsigned int)v8;
      v10 = 280LL;
LABEL_17:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
        (const char *)v9);
    }
  }
  else if ( (unsigned int)SHIsSameObject(
                            (CMultitaskingViewElementBase *)a2,
                            *((CMultitaskingViewElementBase **)this + 4)) )
  {
    if ( v7 )
      v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IRawElementProviderFragment **))*((_QWORD *)this + 5);
    else
      v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IRawElementProviderFragment **))*((_QWORD *)this + 3);
    v12 = (**v11)(v11, &GUID_f7063da8_8359_439c_9297_bbc5299a7d87, a4);
    v8 = v12;
    if ( v12 < 0 )
    {
      v9 = (unsigned int)v12;
      v10 = 284LL;
      goto LABEL_17;
    }
  }
  else if ( v7 )
  {
    return 0;
  }
  else
  {
    v13 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IRawElementProviderFragment **))this + 4))(
            *((_QWORD *)this + 4),
            &GUID_f7063da8_8359_439c_9297_bbc5299a7d87,
            a4);
    v8 = v13;
    if ( v13 < 0 )
    {
      v9 = (unsigned int)v13;
      v10 = 289LL;
      goto LABEL_17;
    }
  }
  return (unsigned int)v8;
}
