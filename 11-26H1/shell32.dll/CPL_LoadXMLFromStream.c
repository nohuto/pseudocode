/*
 * XREFs of ?CPL_LoadXMLFromStream@@YAJPEAUIStream@@PEAPEAUIXmlReader@@@Z
 * Callers:
 *     ?_LoadXMLFromExternalFile@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z
 *     ?CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPL_LoadXMLFromStream(struct IStream *a1, struct IXmlReader **a2)
{
  HRESULT v4; // ebx
  void *v6; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  v4 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &v6, 0LL);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v6 + 40LL))(v6, 4LL);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, struct IStream *))(*(_QWORD *)v6 + 24LL))(v6, a1);
      if ( v4 >= 0 )
      {
        v4 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IXmlReader **))v6)(
               v6,
               &GUID_7279fc81_709d_4095_b63d_69fe4b0d9030,
               a2);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
