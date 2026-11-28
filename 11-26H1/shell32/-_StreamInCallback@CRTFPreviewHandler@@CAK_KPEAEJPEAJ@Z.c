/*
 * XREFs of ?_StreamInCallback@CRTFPreviewHandler@@CAK_KPEAEJPEAJ@Z @ 0x180455480
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRTFPreviewHandler::_StreamInCallback(__int64 a1, unsigned __int8 *a2, __int64 a3, int *a4)
{
  __int64 v5; // rcx
  unsigned int v6; // edi
  int v8; // ecx
  int v9; // eax
  int v11; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0;
  v5 = *(_QWORD *)(a1 + 96);
  v6 = -1;
  v11 = 0;
  if ( v5 )
  {
    if ( *(_DWORD *)(a1 + 44) >= 0x20000u )
      goto LABEL_6;
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *, __int64, int *))(*(_QWORD *)v5 + 24LL))(
           v5,
           a2,
           a3,
           &v11);
    if ( v8 >= 0 )
    {
      v9 = v11;
      *(_DWORD *)(a1 + 44) += v11;
      v6 = 0;
      *a4 = v9;
    }
    if ( v8 )
LABEL_6:
      SafeRelease<IUpdatableItemSet>((__int64 *)(a1 + 96));
  }
  return v6;
}
