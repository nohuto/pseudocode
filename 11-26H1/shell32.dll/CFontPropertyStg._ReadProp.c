/*
 * XREFs of ?_ReadProp@CFontPropertyStg@@AEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?ReadMultiple@CFontPropertyStg@@UEAAJKQEBUtagPROPSPEC@@QEAUtagPROPVARIANT@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

__int64 __fastcall CFontPropertyStg::_ReadProp(
        CFontPropertyStg *this,
        const struct tagPROPSPEC *a2,
        struct tagPROPVARIANT *a3)
{
  unsigned int v4; // ecx
  PROPID v5; // r8d
  __int128 *v6; // rax
  __int128 v7; // xmm0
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
  __int128 v21; // [rsp+20h] [rbp-28h] BYREF
  PROPID propid; // [rsp+30h] [rbp-18h]

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( *(_QWORD *)(*((_QWORD *)this + 3) + 32LL) )
  {
    v6 = (__int128 *)*((_QWORD *)this + 2);
    propid = a2->propid;
    v5 = propid;
    v7 = *v6;
    a3->vt = 8;
    v21 = v7;
    if ( v5 == 2 )
    {
      if ( IsEqualGUID(&v21, &PKEY_Title) )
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
      if ( IsEqualGUID(&v21, &PKEY_Copyright) )
      {
        v11 = *(_QWORD *)(*(_QWORD *)(v10 + 24) + 32LL);
        v12 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v11 + 24LL);
        goto LABEL_29;
      }
    }
    else if ( v5 == 4 && IsEqualGUID(&v21, &PKEY_FileVersion) )
    {
      v11 = *(_QWORD *)(*(_QWORD *)(v13 + 24) + 32LL);
      v12 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v11 + 32LL);
      goto LABEL_29;
    }
    if ( v5 != 2 || !IsEqualGUID(&v21, PKEY_Fonts_FontEmbeddability) )
    {
      switch ( v5 )
      {
        case 4u:
          if ( IsEqualGUID(&v21, &PKEY_Author) )
          {
            v11 = *(_QWORD *)(*(_QWORD *)(v15 + 24) + 32LL);
            v12 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v11 + 48LL);
            goto LABEL_29;
          }
          break;
        case 0xFu:
          if ( IsEqualGUID(&v21, &PKEY_Company) )
          {
            v11 = *(_QWORD *)(*(_QWORD *)(v16 + 24) + 32LL);
            v12 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v11 + 56LL);
            goto LABEL_29;
          }
          break;
        case 3u:
          if ( IsEqualGUID(&v21, &PKEY_FileDescription) )
          {
            v11 = *(_QWORD *)(*(_QWORD *)(v17 + 24) + 32LL);
            v12 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v11 + 64LL);
            goto LABEL_29;
          }
          if ( IsEqualGUID(&v21, &PKEY_DRM_Description) )
          {
            v11 = *(_QWORD *)(*(_QWORD *)(v18 + 24) + 32LL);
            v12 = *(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v11 + 72LL);
            goto LABEL_29;
          }
          break;
        default:
          if ( v5 == 9 && IsEqualGUID(&v21, &PKEY_Trademarks) )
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
    {
      return v4;
    }
LABEL_33:
    a3->vt = 0;
    return v4;
  }
  return (unsigned int)-2147467259;
}
