/*
 * XREFs of ?Initialize@CVerbStateTask@@UEAAJPEAUIUnknown@@PEAUIVerbStateTaskCallBack@@PEAUIShellItemArray@@PEAUIExplorerCommand@@PEAUHKEY__@@PEBGI@Z @ 0x1803023C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18005E16C (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     SHRegDuplicateKey @ 0x180198EFC (SHRegDuplicateKey.c)
 */

int __fastcall CVerbStateTask::Initialize(
        CVerbStateTask *this,
        struct IUnknown *a2,
        struct IUnknown *a3,
        struct IUnknown *a4,
        struct IExplorerCommand *a5,
        HKEY a6,
        const unsigned __int16 *a7,
        unsigned int a8)
{
  int result; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ebx
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *((_DWORD *)this + 2) = a8;
  if ( a6 )
  {
    result = SHRegDuplicateKey(a6, 9u, (HKEY *)this + 2);
    if ( result < 0 )
      return result;
    CoTaskMemFree(*((LPVOID *)this + 3));
    v15 = _AllocString<CTCoAllocPolicy>(v14, v13, a7, (_QWORD *)this + 3);
    if ( v15 < 0 )
    {
      v16 = 4744LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"shell\\shell32\\uitasks.cpp",
        (const char *)(unsigned int)v15);
      return v15;
    }
  }
  v15 = CMarshaledInterface::Marshal((__int64 *)this + 6, &GUID_f2153260_232e_4474_9d0a_9f2ab153441d, a3, 1);
  if ( v15 < 0 )
  {
    v16 = 4747LL;
    goto LABEL_5;
  }
  if ( !a2
    || (result = CMarshaledInterface::Marshal((__int64 *)this + 4, &GUID_00000000_0000_0000_c000_000000000046, a2, 1),
        result >= 0) )
  {
    if ( !a4
      || (result = CMarshaledInterface::Marshal((__int64 *)this + 7, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a4, 1),
          result >= 0) )
    {
      if ( !a5 )
        return 0;
      result = CMarshaledInterface::Marshal(
                 (__int64 *)this + 5,
                 &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                 (struct IUnknown *)a5,
                 1);
      if ( result >= 0 )
        return 0;
    }
  }
  return result;
}
