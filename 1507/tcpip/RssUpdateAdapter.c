/*
 * XREFs of RssUpdateAdapter @ 0x1C020F170
 * Callers:
 *     RssWorkQueueRoutine @ 0x1C020F0D0 (RssWorkQueueRoutine.c)
 * Callees:
 *     RssGetControlHandleFromBinding @ 0x1C009B634 (RssGetControlHandleFromBinding.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_qqq @ 0x1C0150C40 (Template_qqq.c)
 *     RssCheckAllBindings @ 0x1C01E6D64 (RssCheckAllBindings.c)
 *     RssCleanupStaticAdapter @ 0x1C020F000 (RssCleanupStaticAdapter.c)
 *     RssPrepareReceiveScaleParameters @ 0x1C020F65C (RssPrepareReceiveScaleParameters.c)
 *     RssInitializeIndirectionTable @ 0x1C020FB20 (RssInitializeIndirectionTable.c)
 */

void __fastcall RssUpdateAdapter(__int64 a1)
{
  KSPIN_LOCK *v1; // r14
  char v3; // di
  bool v4; // r13
  bool v5; // si
  KIRQL v6; // r12
  __int64 v7; // r15
  __int64 v8; // rdx
  int v9; // esi
  int v10; // ecx
  int v11; // esi
  int v12; // edi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v13; // rcx
  char v14; // di
  int v15; // r9d
  int v16; // r9d
  int v17; // r9d
  int v18; // r9d
  int v19; // r9d
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B8h] BYREF
  GUID v22; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v23[3]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v24[3]; // [rsp+74h] [rbp-94h]
  __int128 v25; // [rsp+8Ch] [rbp-7Ch]
  __int64 v26; // [rsp+9Ch] [rbp-6Ch]

  v20 = 0LL;
  v1 = (KSPIN_LOCK *)(a1 + 16);
  v3 = RssGloballyEnabled;
  v4 = (*(_BYTE *)(a1 + 148) & 6) != 0;
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  if ( ((*(_DWORD *)(a1 + 152) - 2) & 0xFFFFFFFD) != 0 )
    v14 = *(_DWORD *)(a1 + 132) != 0 ? v3 : 0;
  else
    v14 = (*(_BYTE *)(a1 + 148) & 0x10) != 0 ? v3 : 0;
  v7 = *(_QWORD *)(a1 + 96);
  if ( RssGetControlHandleFromBinding(v7, &v20, &v21) )
  {
    if ( v14 || (*(_DWORD *)(a1 + 148) & 2) != 0 )
    {
      *(_DWORD *)(a1 + 148) &= ~4u;
      if ( !*(_BYTE *)(a1 + 160) )
      {
        RssInitializeIndirectionTable(a1);
        *(_DWORD *)(a1 + 144) |= 4u;
      }
      while ( 1 )
      {
        LOBYTE(v8) = v14;
        RssPrepareReceiveScaleParameters(a1, v8, v23);
        KeReleaseSpinLock(v1, v6);
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, int))(RssControl + 16))(
               v20,
               *(unsigned int *)(a1 + 128),
               7LL,
               66052LL,
               v23,
               608);
        v6 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
        KeAcquireSpinLockAtDpcLevel(v1);
        if ( v9 >= 0 )
          break;
        v10 = *(_DWORD *)(a1 + 148);
        if ( (v10 & 0x20) == 0 )
        {
          if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x100000) != 0 )
          {
            v15 = *(_DWORD *)(a1 + 124);
            *(_DWORD *)&v22.Data4[4] = 0;
            *(_QWORD *)&v22.Data1 = &unk_1C01C23E4;
            *(_DWORD *)v22.Data4 = v15;
            Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v22, v15, 10, v9);
          }
          v11 = *(_DWORD *)(a1 + 148);
          *(_DWORD *)(a1 + 148) = v11 & 0xFFFFFFFD;
          v5 = (v11 & 2) != 0;
          if ( ((*(_DWORD *)(a1 + 152) - 2) & 0xFFFFFFFD) == 0 )
            RssCleanupStaticAdapter(a1, 1);
          goto LABEL_15;
        }
        *(_DWORD *)(a1 + 148) = v10 & 0xFFFFFFDF;
        *(_WORD *)(a1 + 120) = 64;
        KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
      }
      if ( v14 )
      {
        if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x200000) != 0 )
        {
          v16 = *(_DWORD *)(a1 + 124);
          *(_DWORD *)&v22.Data4[4] = 0;
          *(_QWORD *)&v22.Data1 = &unk_1C01C23E4;
          *(_DWORD *)v22.Data4 = v16;
          Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_CONFIGURATION_CHANGE, &v22, v16, 1, 234);
        }
        v5 = (*(_DWORD *)(a1 + 148) & 2) == 0;
        *(_DWORD *)(a1 + 148) |= 2u;
      }
      else
      {
        v5 = (*(_DWORD *)(a1 + 148) & 2) != 0;
        *(_DWORD *)(a1 + 148) &= ~2u;
      }
      *(_DWORD *)(a1 + 144) = 0;
LABEL_15:
      KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
    }
    if ( (*(_DWORD *)(a1 + 148) & 6) == 0 )
    {
      v23[2] = *(_DWORD *)(a1 + 140);
      HIDWORD(v24[0]) = 20;
      v23[0] = 1311104;
      v23[1] = 1;
      LOWORD(v24[0]) = 40;
      *(_OWORD *)&v24[1] = *(_OWORD *)RssToeplitzHashKey;
      v25 = *(_OWORD *)(RssToeplitzHashKey + 16);
      v26 = *(_QWORD *)(RssToeplitzHashKey + 32);
      KeReleaseSpinLock(v1, v6);
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, int))(RssControl + 16))(
              v20,
              *(unsigned int *)(a1 + 128),
              7LL,
              66079LL,
              v23,
              60);
      v6 = KeAcquireSpinLockRaiseToDpc(v1);
      if ( v12 < 0 )
      {
        if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x100000) != 0 )
        {
          v18 = *(_DWORD *)(a1 + 124);
          *(_DWORD *)&v22.Data4[4] = 0;
          *(_QWORD *)&v22.Data1 = &unk_1C01C23E4;
          *(_DWORD *)v22.Data4 = v18;
          Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &v22, v18, 11, v12);
        }
        *(_DWORD *)(a1 + 148) &= ~4u;
      }
      else
      {
        if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x200000) != 0 )
        {
          v17 = *(_DWORD *)(a1 + 124);
          *(_DWORD *)&v22.Data4[4] = 0;
          *(_QWORD *)&v22.Data1 = &unk_1C01C23E4;
          *(_DWORD *)v22.Data4 = v17;
          Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_CONFIGURATION_CHANGE, &v22, v17, 1, 233);
        }
        *(_DWORD *)(a1 + 148) |= 4u;
      }
    }
    if ( v4 && (*(_DWORD *)(a1 + 148) & 6) == 0 && dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x200000) != 0 )
    {
      v19 = *(_DWORD *)(a1 + 124);
      *(_DWORD *)&v22.Data4[4] = 0;
      *(_QWORD *)&v22.Data1 = &unk_1C01C23E4;
      *(_DWORD *)v22.Data4 = v19;
      Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_CONFIGURATION_CHANGE, &v22, v19, 1, 232);
    }
    KeReleaseSpinLock(v1, v6);
    if ( (_DWORD)v21 )
      v13 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v7 + 24);
    else
      v13 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v7 + 40);
    ExReleaseRundownProtectionCacheAware(v13);
    if ( v5 )
      RssCheckAllBindings();
  }
  else
  {
    KeReleaseSpinLock(v1, v6);
  }
}
