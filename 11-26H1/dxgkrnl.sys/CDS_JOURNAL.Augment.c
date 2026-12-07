/*
 * XREFs of ?Augment@CDS_JOURNAL@@QEAAJPEAUD3DKMT_AUGMENT_CDSJ@@@Z
 * Callers:
 *     DxgkAugmentCdsj
 * Callees:
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_CommitEntry@CDS_JOURNAL@@CAJAEBU_ENTRY@1@PEAVCCD_TOPOLOGY@@_N@Z
 *     ?_FillEntry@CDS_JOURNAL@@CAXPEAU_ENTRY@1@AEBUD3DKMT_AUGMENT_CDSJ@@PEAVDXGADAPTER@@@Z
 *     ?_PreVerify@CDS_JOURNAL@@CAJAEBUD3DKMT_AUGMENT_CDSJ@@@Z
 *     ?_PurgeRelatedEntries@CDS_JOURNAL@@AEAAJAEBU_ENTRY@1@@Z
 *     ?AugmentTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@_N@Z
 *     ?Clear@CCD_TOPOLOGY@@QEAAXXZ
 *     ?FillScalingIntent@CCD_TOPOLOGY@@QEAAXXZ
 *     ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 *     ?Purge@CDS_JOURNAL@@QEAAJXZ
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     ?RetrieveActive@CCD_TOPOLOGY@@QEAAJ_N00PEAG@Z
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 *     ?VerifyConnectivityHash@CCD_TOPOLOGY@@QEBAJAEBUD3DKMT_HASH@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDS_JOURNAL::Augment(CDS_JOURNAL *this, struct D3DKMT_AUGMENT_CDSJ *a2, __int64 a3)
{
  struct DXGADAPTER *v5; // r8
  unsigned __int16 i; // ax
  unsigned __int16 v7; // ax
  unsigned int v8; // ebx
  char *v10; // rsi
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // r8
  unsigned __int16 j; // ax
  unsigned __int16 v15; // ax
  char **v16; // rax
  int Active; // eax
  int v18; // eax
  int Persisted; // eax
  int v20; // eax
  __int64 v21; // r8
  int v22; // eax
  char *v23; // rdx
  struct DXGADAPTER *v24; // r8
  char *v25; // rcx
  char *v26; // rax
  unsigned __int16 v27[8]; // [rsp+30h] [rbp-D0h] BYREF
  void *v28; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v29; // [rsp+48h] [rbp-B8h]
  __int64 v30; // [rsp+58h] [rbp-A8h]
  __int16 v31; // [rsp+60h] [rbp-A0h]
  __int128 v32; // [rsp+68h] [rbp-98h]
  __int64 v33; // [rsp+78h] [rbp-88h]
  __int64 v34; // [rsp+80h] [rbp-80h]
  __int16 v35; // [rsp+88h] [rbp-78h]
  int v36; // [rsp+8Ch] [rbp-74h]
  int v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+94h] [rbp-6Ch]
  __int64 v39; // [rsp+A0h] [rbp-60h]
  void *v40; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v41; // [rsp+B8h] [rbp-48h]
  __int64 v42; // [rsp+C8h] [rbp-38h]
  __int16 v43; // [rsp+D0h] [rbp-30h]
  __int128 v44; // [rsp+D8h] [rbp-28h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  __int64 v46; // [rsp+F0h] [rbp-10h]
  char v47; // [rsp+F8h] [rbp-8h]
  int v48; // [rsp+FCh] [rbp-4h]
  int v49; // [rsp+100h] [rbp+0h]
  __int64 v50; // [rsp+104h] [rbp+4h]
  __int64 v51; // [rsp+110h] [rbp+10h]
  _DWORD v52[9]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v53; // [rsp+144h] [rbp+44h]
  __int128 v54; // [rsp+14Ch] [rbp+4Ch]
  _BYTE v55[28]; // [rsp+15Ch] [rbp+5Ch] BYREF

  if ( (*(_DWORD *)a2 & 4) != 0 )
  {
    return CDS_JOURNAL::_PreVerify(a2);
  }
  LODWORD(v40) = 0;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0;
  v47 = 1;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v48 = 0;
  v49 = 1;
  v50 = 0LL;
  v51 = 0LL;
  CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v40, 8LL, a3);
  CCD_TOPOLOGY::Clear(&v40);
  for ( i = 0; ; i = v27[0] + 1 )
  {
    while ( 1 )
    {
      v27[0] = i + 1;
      v7 = CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v40, (unsigned __int16)(i + 1), (__int64)v5);
      if ( v7 < v27[0] )
      {
        WdLogSingleEntry1(6LL, v27[0]);
        WdLogGlobalForLineNumber = 1596;
LABEL_5:
        v8 = -1073741801;
        goto LABEL_6;
      }
      Active = CCD_TOPOLOGY::RetrieveActive((CCD_TOPOLOGY *)&v40, 0, 0, 0, v27);
      v8 = Active;
      if ( Active >= 0 )
      {
        break;
      }
      if ( Active != -1073741789 )
      {
        WdLogSingleEntry4(2LL, Active, (__int64)&v40, v46, (__int64)a2);
        WdLogGlobalForLineNumber = 1635;
        goto LABEL_6;
      }
      i = v27[0];
    }
    if ( !a2 )
    {
      goto LABEL_7;
    }
    if ( v46 && *(_WORD *)(v46 + 20) < *(_WORD *)(v46 + 22) )
    {
      break;
    }
  }
  v18 = BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR::AugmentTopology((struct CCD_TOPOLOGY *)&v40, a2, 1);
  v8 = v18;
  if ( v18 < 0 )
  {
    WdLogSingleEntry4(2LL, v18, (__int64)&v40, v46, (__int64)a2);
    WdLogGlobalForLineNumber = 1652;
    goto LABEL_6;
  }
LABEL_7:
  if ( *((_DWORD *)a2 + 4) == -1 )
  {
    v8 = -1071774974;
    goto LABEL_6;
  }
  v10 = (char *)this + 24;
  if ( *(char **)v10 != v10 && *(_DWORD *)this == 1 )
  {
    v8 = CCD_TOPOLOGY::VerifyConnectivityHash((CCD_TOPOLOGY *)&v40, this);
    if ( v8 == -1073741266 )
    {
      WdLogSingleEntry3(3LL, (__int64)this, (__int64)&v40, v46);
      WdLogGlobalForLineNumber = 489;
      v8 = CDS_JOURNAL::Purge(this);
    }
  }
  v11 = v46;
  *(_OWORD *)this = *(_OWORD *)v46;
  *((_DWORD *)this + 4) = *(_DWORD *)(v11 + 16);
  if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    v23 = *(char **)v10;
    if ( *(char **)v10 == v10 )
    {
      goto LABEL_52;
    }
    v24 = (struct DXGADAPTER *)*((unsigned int *)a2 + 4);
    do
    {
      v25 = v23;
      if ( *((_DWORD *)v23 + 8) == (_DWORD)v24
        && *((_DWORD *)v23 + 5) == *((_DWORD *)a2 + 1)
        && *((_DWORD *)v23 + 6) == *((_DWORD *)a2 + 2) )
      {
        break;
      }
      v23 = *(char **)v23;
    }
    while ( v23 != v10 );
    if ( v23 == v10 )
    {
LABEL_52:
      v26 = (char *)operator new(0x58uLL, 0x63644356u, POOL_FLAG_PAGED);
      v25 = v26;
      if ( !v26 )
      {
        WdLogSingleEntry1(6LL, 88LL);
        WdLogGlobalForLineNumber = 565;
        goto LABEL_5;
      }
      *(_OWORD *)v26 = 0LL;
      *(_OWORD *)(v26 + 20) = 0LL;
      *(_QWORD *)(v26 + 36) = 0LL;
      *(_OWORD *)(v26 + 44) = 0LL;
      *(_OWORD *)(v26 + 60) = 0LL;
      *(_OWORD *)(v26 + 72) = 0LL;
      v16 = (char **)*((_QWORD *)this + 4);
      if ( *v16 != v10 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v25 = v10;
      *((_QWORD *)v25 + 1) = v16;
      *v16 = v25;
      *((_QWORD *)this + 4) = v25;
    }
    CDS_JOURNAL::_FillEntry((struct CDS_JOURNAL::_ENTRY *)v25, a2, v24);
    goto LABEL_6;
  }
  memset(v55, 0, sizeof(v55));
  v53 = 0LL;
  *(_OWORD *)v52 = 0LL;
  *(_OWORD *)&v52[5] = 0LL;
  v54 = 0LL;
  CDS_JOURNAL::_FillEntry((struct CDS_JOURNAL::_ENTRY *)v52, a2, v5);
  LODWORD(v28) = 0;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  LOBYTE(v35) = 1;
  v36 = 0;
  v37 = 1;
  v38 = 0LL;
  v39 = 0LL;
  CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v28, 8LL, v12);
  CCD_TOPOLOGY::Clear(&v28);
  for ( j = 0; ; j = v27[0] + 1 )
  {
    while ( 1 )
    {
      v27[0] = j + 1;
      v15 = CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v28, (unsigned __int16)(j + 1), v13);
      if ( v15 < v27[0] )
      {
        WdLogSingleEntry1(6LL, v27[0]);
        WdLogGlobalForLineNumber = 1596;
        v8 = -1073741801;
        goto LABEL_16;
      }
      Persisted = CCD_TOPOLOGY::RetrievePersisted((CCD_TOPOLOGY *)&v28, 0xFu, v27);
      v8 = Persisted;
      if ( Persisted >= 0 )
      {
        break;
      }
      if ( Persisted != -1073741789 )
      {
        WdLogSingleEntry4(2LL, Persisted, (__int64)&v28, v34, (__int64)a2);
        WdLogGlobalForLineNumber = 1635;
        goto LABEL_16;
      }
      j = v27[0];
    }
    if ( v34 && *(_WORD *)(v34 + 20) < *(_WORD *)(v34 + 22) )
    {
      break;
    }
  }
  v20 = CDS_JOURNAL::_CommitEntry((const struct CDS_JOURNAL::_ENTRY *)v52, (struct CCD_TOPOLOGY *)&v28);
  v8 = v20;
  if ( v20 >= 0 )
  {
    CCD_TOPOLOGY::FillScalingIntent((CCD_TOPOLOGY *)&v28);
    v22 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)&v28, 1LL, v21);
    v8 = v22;
    if ( v22 >= 0 )
    {
      v8 = CDS_JOURNAL::_PurgeRelatedEntries(this, (const struct CDS_JOURNAL::_ENTRY *)v52);
    }
    else
    {
      WdLogSingleEntry3(2LL, v22, (__int64)&v28, v34);
      WdLogGlobalForLineNumber = 533;
    }
  }
  else
  {
    WdLogSingleEntry3(2LL, v20, (__int64)&v28, v34);
    WdLogGlobalForLineNumber = 519;
  }
LABEL_16:
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v28);
LABEL_6:
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v40);
  return v8;
}
