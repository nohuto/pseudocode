/*
 * XREFs of ?get_FragmentRoot@CoverWindowAcc@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z @ 0x1804DF8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CoverWindowAcc::get_FragmentRoot(CoverWindowAcc *this, struct IRawElementProviderFragmentRoot **a2)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 4);
  if ( v2 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, struct IRawElementProviderFragmentRoot **))(*(_QWORD *)v2 + 64LL))(
           *((_QWORD *)this + 4),
           a2);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 202LL;
LABEL_6:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v5,
        (__int64)"shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
        (const char *)(unsigned int)v3);
    }
  }
  else
  {
    v3 = (**((__int64 (__fastcall ***)(char *, GUID *, struct IRawElementProviderFragmentRoot **))this - 1))(
           (char *)this - 8,
           &GUID_620ce2a5_ab8f_40a9_86cb_de3c75599b58,
           a2);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 204LL;
      goto LABEL_6;
    }
  }
  return v4;
}
