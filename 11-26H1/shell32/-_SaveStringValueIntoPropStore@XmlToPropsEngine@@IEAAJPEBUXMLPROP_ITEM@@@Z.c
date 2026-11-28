/*
 * XREFs of ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1804B0800
 * Callers:
 *     ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z @ 0x1804AFFB0 (-_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z.c)
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x1804B0368 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ConvertStringValueToCanonicalType@XmlToPropsEngine@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAU3@@Z @ 0x1804AF664 (-_ConvertStringValueToCanonicalType@XmlToPropsEngine@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall XmlToPropsEngine::_SaveStringValueIntoPropStore(
        XmlToPropsEngine *this,
        const struct XMLPROP_ITEM *a2)
{
  _QWORD *i; // rbx
  _DWORD *v4; // rdi
  __int64 v5; // rcx
  int v6; // r14d
  XmlToPropsEngine *v7; // rcx
  __int64 v8; // rdi
  bool v9; // zf
  int v10; // eax
  const struct _tagpropertykey *v11; // rdx
  struct tagPROPVARIANT *p_pvar; // r8
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  struct tagPROPVARIANT v15; // [rsp+28h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  for ( i = *(_QWORD **)this; !i[7]; i = (_QWORD *)*i )
    ;
  if ( !i[5] || (v4 = (_DWORD *)((char *)a2 + 8), *((_DWORD *)a2 + 2) != 3) && *v4 != 4 )
  {
    if ( !i[4] )
      return 0;
    v4 = (_DWORD *)((char *)a2 + 8);
    if ( *((_DWORD *)a2 + 2) != 1 && *v4 != 2 )
      return 0;
  }
  v5 = *((_QWORD *)this + 1);
  memset(&v15, 0, sizeof(v15));
  v15.vt = 31;
  v6 = (*(__int64 (__fastcall **)(__int64, ULONG *, _QWORD))(*(_QWORD *)v5 + 128LL))(v5, &v15.ulVal, 0LL);
  if ( v6 >= 0 )
  {
    v7 = (XmlToPropsEngine *)(unsigned int)(*v4 - 1);
    if ( (unsigned int)v7 <= 1 )
    {
      v9 = *((_DWORD *)a2 + 6) == 1;
      v14 = 0LL;
      if ( v9
        && (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))i[4])(
             i[4],
             &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
             &v14) >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagPROPVARIANT *))(*(_QWORD *)v14 + 32LL))(
                v14,
                *((_QWORD *)a2 + 4),
                &v15);
        goto LABEL_22;
      }
      v11 = (const struct _tagpropertykey *)*((_QWORD *)a2 + 4);
      memset(&pvar, 0, sizeof(pvar));
      v6 = XmlToPropsEngine::_ConvertStringValueToCanonicalType(v7, v11, &v15, &pvar);
      if ( v6 >= 0 )
      {
        p_pvar = &v15;
        if ( !v6 )
          p_pvar = &pvar;
        v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct tagPROPVARIANT *))(*(_QWORD *)i[4] + 48LL))(
               i[4],
               *((_QWORD *)a2 + 4),
               p_pvar);
        PropVariantClear(&pvar);
      }
    }
    else if ( (unsigned int)(*v4 - 3) <= 1 )
    {
      v8 = *((_QWORD *)a2 + 4);
      if ( !v8 )
        v8 = *((_QWORD *)a2 + 2);
      v9 = *((_DWORD *)a2 + 6) == 1;
      v14 = 0LL;
      if ( v9
        && (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))i[5])(
             i[5],
             &GUID_cb072faa_cf74_45ab_afb0_fe3d89ffdd94,
             &v14) >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, struct tagPROPVARIANT *))(*(_QWORD *)v14 + 48LL))(
                v14,
                v8,
                &v15);
LABEL_22:
        v6 = v10;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        return (unsigned int)v6;
      }
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, struct tagPROPVARIANT *))(*(_QWORD *)i[5] + 32LL))(
                             i[5],
                             v8,
                             &v15);
    }
  }
  return (unsigned int)v6;
}
