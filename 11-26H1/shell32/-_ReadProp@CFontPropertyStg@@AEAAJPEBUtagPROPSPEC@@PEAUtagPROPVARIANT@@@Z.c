/*
 * XREFs of ?_ReadProp@CFontPropertyStg@@AEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z @ 0x1801995F0
 * Callers:
 *     ?ReadMultiple@CFontPropertyStg@@UEAAJKQEBUtagPROPSPEC@@QEAUtagPROPVARIANT@@@Z @ 0x180199570 (-ReadMultiple@CFontPropertyStg@@UEAAJKQEBUtagPROPSPEC@@QEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFontPropertyStg::_ReadProp(
        CFontPropertyStg *this,
        const struct tagPROPSPEC *a2,
        struct tagPROPVARIANT *a3)
{
  unsigned int v4; // ecx
  PROPID v5; // r8d
  GUID *v6; // rax
  GUID v7; // xmm0
  __int64 v8; // r9
  unsigned int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64, ULONG *); // rax
  __int64 v13; // r9
  __int64 v14; // r9
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // r9
  __int64 v19; // r9
  GUID rguid1; // [rsp+20h] [rbp-28h] BYREF
  PROPID propid; // [rsp+30h] [rbp-18h]

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( *(_QWORD *)(*((_QWORD *)this + 3) + 32LL) )
  {
    v6 = (GUID *)*((_QWORD *)this + 2);
    propid = a2->propid;
    v5 = propid;
    v7 = *v6;
    a3->vt = 8;
    rguid1 = v7;
    if ( v5 == 2 )
    {
      if ( IsEqualGUID(&rguid1, &PKEY_Title.fmtid) )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, struct tagPROPVARIANT *))(**(_QWORD **)(*(_QWORD *)(v8 + 24) + 32LL)
                                                                        + 16LL))(
               *(_QWORD *)(*(_QWORD *)(v8 + 24) + 32LL),
               a3);
        goto LABEL_30;
      }
    }
    else if ( v5 == 11 )
    {
      if ( IsEqualGUID(&rguid1, &PKEY_Copyright.fmtid) )
      {
        v11 = *(_QWORD *)(*(_QWORD *)(v10 + 24) + 32LL);
        v12 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v11 + 24LL);
        goto LABEL_29;
      }
    }
    else if ( v5 == 4 && IsEqualGUID(&rguid1, &PKEY_FileVersion.fmtid) )
    {
      v11 = *(_QWORD *)(*(_QWORD *)(v13 + 24) + 32LL);
      v12 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v11 + 32LL);
      goto LABEL_29;
    }
    if ( v5 != 2 || !IsEqualGUID(&rguid1, &PKEY_Fonts_FontEmbeddability) )
    {
      switch ( v5 )
      {
        case 4u:
          if ( IsEqualGUID(&rguid1, &PKEY_Author.fmtid) )
          {
            v11 = *(_QWORD *)(*(_QWORD *)(v15 + 24) + 32LL);
            v12 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v11 + 48LL);
            goto LABEL_29;
          }
          break;
        case 0xFu:
          if ( IsEqualGUID(&rguid1, &PKEY_Company.fmtid) )
          {
            v11 = *(_QWORD *)(*(_QWORD *)(v16 + 24) + 32LL);
            v12 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v11 + 56LL);
            goto LABEL_29;
          }
          break;
        case 3u:
          if ( IsEqualGUID(&rguid1, &PKEY_FileDescription.fmtid) )
          {
            v11 = *(_QWORD *)(*(_QWORD *)(v17 + 24) + 32LL);
            v12 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v11 + 64LL);
            goto LABEL_29;
          }
          if ( IsEqualGUID(&rguid1, &PKEY_DRM_Description.fmtid) )
          {
            v11 = *(_QWORD *)(*(_QWORD *)(v18 + 24) + 32LL);
            v12 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v11 + 72LL);
            goto LABEL_29;
          }
          break;
        default:
          if ( v5 == 9 && IsEqualGUID(&rguid1, &PKEY_Trademarks.fmtid) )
          {
            v11 = *(_QWORD *)(*(_QWORD *)(v19 + 24) + 32LL);
            v12 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v11 + 80LL);
            goto LABEL_29;
          }
          break;
      }
      v4 = -2147467259;
      goto LABEL_33;
    }
    v11 = *(_QWORD *)(*(_QWORD *)(v14 + 24) + 32LL);
    v12 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v11 + 40LL);
LABEL_29:
    v9 = v12(v11, &a3->ulVal);
LABEL_30:
    v4 = v9;
    if ( !v9 )
      return v4;
LABEL_33:
    a3->vt = 0;
    return v4;
  }
  return (unsigned int)-2147467259;
}
