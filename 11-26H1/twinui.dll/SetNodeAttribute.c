/*
 * XREFs of ?SetNodeAttribute@@YAJPEAUIXmlNode@Dom@Xml@Data@Windows@@PEBG1@Z
 * Callers:
 *     ?SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z
 *     ?UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplateType@SoftLanding@UI@Internal@5@PEAUHWND__@@PEBUtagRECT@@41111111@Z
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetNodeAttribute(
        __int64 (__fastcall ***a1)(struct Windows::Data::Xml::Dom::IXmlNode *, GUID *, int *),
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 (__fastcall *v6)(struct Windows::Data::Xml::Dom::IXmlNode *, GUID *, int *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, __int64); // rsi
  __int64 v12; // rdi
  int v14[2]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v15[4]; // [rsp+28h] [rbp-70h] BYREF
  _QWORD v16[4]; // [rsp+48h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *(_QWORD *)v14 = 0LL;
  v6 = **a1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v14);
  v7 = v6((struct Windows::Data::Xml::Dom::IXmlNode *)a1, &GUID_2dfb8a1f_6b10_4ef8_9f83_efcce8faec37, v14);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10 = *(_QWORD *)v14;
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(**(_QWORD **)v14 + 64LL);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v15, a3);
    v12 = v15[0];
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v16, a2);
    v7 = v11(v10, v16[0], v12);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v8 = 0;
      goto LABEL_7;
    }
    v9 = 46LL;
  }
  else
  {
    v9 = 45LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v7);
LABEL_7:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v14);
  return v8;
}
