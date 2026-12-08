/*
 * XREFs of ndisIfCreateNetworkBlock
 * Callers:
 *     ?ndisIfNetworkSubsystemInitializePhase2@@YAJXZ
 *     ?ndisNsiSetAllNetworkInfo@@YAJPEAU_NM_REQUEST_SET_ALL_PARAMETERS@@@Z
 * Callees:
 *     ?ndisIsValidIfStringParts@@YAEPEB_WK@Z
 *     ndisCompareGuid
 *     ndisIfGetUniqueSiteId
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqqL
 */

__int64 __fastcall ndisIfCreateNetworkBlock(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v4; // rsi
  unsigned int v6; // ebx
  __int128 *v8; // r12
  const wchar_t *v10; // rcx
  __int64 v11; // r14
  _QWORD *Pool2; // rax
  _QWORD *v13; // rdi
  __int128 v14; // xmm0
  _QWORD *v15; // rax
  _OWORD *v16; // rax
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int64 v24; // r14
  int v25; // eax
  unsigned int v26; // eax
  int UniqueSiteId; // eax
  __int64 *v28; // rax
  __int64 v29; // rcx
  __int64 **v30; // rcx
  __int64 *v31; // rax

  v4 = 0LL;
  v6 = 0;
  v8 = (__int128 *)a2;
  v10 = (const wchar_t *)&WPP_8c7d05b852ee33ce6c4fa26611c41e92_Traceguids;
  v11 = 4LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x12u,
      (LPGUID)&WPP_8c7d05b852ee33ce6c4fa26611c41e92_Traceguids,
      a1,
      a2);
  }
  if ( (*(_DWORD *)(a1 + 40) & 1) == 0 && v8 && ndisIsValidIfStringParts(v10, *(unsigned __int16 *)(a3 + 12)) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x268uLL, 'fiDN');
    v13 = Pool2;
    if ( Pool2 )
    {
      v14 = *v8;
      Pool2[6] = a1;
      *((_OWORD *)Pool2 + 2) = v14;
      v15 = Pool2 + 7;
      v15[1] = v15;
      *v15 = v15;
      v16 = v13 + 10;
      *((_DWORD *)v13 + 19) = 1;
      do
      {
        v17 = *(_OWORD *)(a3 + 16);
        *v16 = *(_OWORD *)a3;
        v18 = *(_OWORD *)(a3 + 32);
        v16[1] = v17;
        v19 = *(_OWORD *)(a3 + 48);
        v16[2] = v18;
        v20 = *(_OWORD *)(a3 + 64);
        v16[3] = v19;
        v21 = *(_OWORD *)(a3 + 80);
        v16[4] = v20;
        v22 = *(_OWORD *)(a3 + 96);
        v16[5] = v21;
        v23 = *(_OWORD *)(a3 + 112);
        a3 += 128LL;
        v16[6] = v22;
        v16 += 8;
        *(v16 - 1) = v23;
        --v11;
      }
      while ( v11 );
      v24 = qword_140124A70;
      *v16 = *(_OWORD *)a3;
      while ( (__int64 *)v24 != &qword_140124A70 )
      {
        v25 = ndisCompareGuid((__int64)v8, (const struct _GUID *)(v24 + 32));
        if ( !v25 )
        {
          v6 = -1073741270;
LABEL_22:
          ExFreePoolWithTag(v13, 0);
          goto LABEL_26;
        }
        if ( v25 < 0 )
        {
          break;
        }
        v24 = *(_QWORD *)v24;
      }
      v26 = *((_DWORD *)v13 + 22);
      if ( v26 )
      {
        if ( v26 >= 0x7FFFFFF )
        {
          v6 = -1073741811;
          goto LABEL_22;
        }
      }
      else
      {
        UniqueSiteId = ndisIfGetUniqueSiteId();
        *((_DWORD *)v13 + 22) = UniqueSiteId;
        if ( UniqueSiteId == 0xFFFFFFF )
        {
          v6 = -1073741670;
          goto LABEL_22;
        }
      }
      v28 = *(__int64 **)(v24 + 8);
      ++dword_1401256E4;
      v29 = *v28;
      if ( *(__int64 **)(*v28 + 8) != v28
        || (*v13 = v29,
            v13[1] = v28,
            *(_QWORD *)(v29 + 8) = v13,
            v30 = (__int64 **)(a1 + 24),
            *v28 = (__int64)v13,
            v31 = v13 + 2,
            a2 = *(_QWORD *)(a1 + 24),
            *(_QWORD *)(a2 + 8) != a1 + 24) )
      {
        __fastfail(3u);
      }
      *v31 = a2;
      v13[3] = v30;
      *(_QWORD *)(a2 + 8) = v31;
      *v30 = v31;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 44));
      v4 = v13;
    }
    else
    {
      v6 = -1073741670;
    }
  }
  else
  {
    v6 = -1073741811;
  }
LABEL_26:
  *a4 = v4;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqL(
      WPP_GLOBAL_Control->AutoLogContext,
      a2,
      0x16u,
      0x13u,
      (LPGUID)&WPP_8c7d05b852ee33ce6c4fa26611c41e92_Traceguids,
      a1,
      v8,
      v4,
      v6);
  }
  return v6;
}
