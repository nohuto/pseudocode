/*
 * XREFs of ?vInitializeFontAssocStatus@@YAXXZ
 * Callers:
 *     ?bInitializeEUDCInternal@@YAHXZ
 * Callees:
 *     ??$GreAcquirePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreReleasePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??0UmfdClientSideFileViewMapper@@QEAA@AEAVPFFOBJ@@@Z
 *     ??1UmfdClientSideFileViewMapper@@QEAA@XZ
 *     ?bComputeQuickLookup@@YAHPEAU_QUICKLOOKUP@@PEAVPFE@@H@Z
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bUnloadEUDCFont@PFTOBJ@@QEAAHPEAG@Z
 *     ?cCapString@@YAJPEAGPEBGH@Z
 */

void __fastcall vInitializeFontAssocStatus(__int64 a1, __int64 a2)
{
  __int64 SessionState; // rax
  __int64 v3; // rdi
  _QWORD *v4; // rsi
  _WORD *v5; // r15
  struct PFE **v6; // rsi
  __int64 v7; // rax
  unsigned int v8; // ebx
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // r14
  int v11; // ebx
  bool v12; // r14
  PFTOBJ *v13; // rcx
  _QWORD v14[2]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v15; // [rsp+80h] [rbp-19h] BYREF
  __int64 v16; // [rsp+90h] [rbp-9h] BYREF
  _QWORD v17[2]; // [rsp+A0h] [rbp+7h] BYREF
  int v18; // [rsp+B0h] [rbp+17h]
  unsigned int v19; // [rsp+100h] [rbp+67h] BYREF
  struct PFF *v20; // [rsp+108h] [rbp+6Fh] BYREF

  SessionState = W32GetSessionState(a1, a2);
  v3 = *(_QWORD *)(SessionState + 96) + 4864LL;
  v4 = (_QWORD *)(*(_QWORD *)(SessionState + 96) + 14168LL);
  *(_DWORD *)(v3 + 9312) = 4;
  v5 = (_WORD *)(v3 + 14084);
  *(_QWORD *)(v3 + 9304) = FontAssocCharsetRoutine;
  *(_QWORD *)(v3 + 9320) = 0LL;
  *(_QWORD *)(v3 + 9328) = 0LL;
  *(_DWORD *)(v3 + 9336) = 0;
  *(_QWORD *)(v3 + 9344) = 0LL;
  *(_DWORD *)(v3 + 9352) = 0;
  *(_QWORD *)(v3 + 9360) = 0LL;
  *(_DWORD *)(v3 + 9368) = 0;
  *(_QWORD *)(v3 + 9376) = 0LL;
  *(_DWORD *)(v3 + 14072) = 0;
  *(_WORD *)(v3 + 14084) = 0;
  if ( RtlQueryRegistryValues(
         0x80000002,
         L"FontAssoc\\Associated CharSet",
         (PRTL_QUERY_REGISTRY_TABLE)(v3 + 9304),
         0LL,
         0LL) < 0 )
  {
    *(_DWORD *)(v3 + 14072) = 0;
  }
  *v4 = FontAssocDefaultRoutine;
  *(_WORD *)(v3 + 14604) = 0;
  if ( RtlQueryRegistryValues(
         0x80000002,
         L"FontAssoc\\Associated DefaultFonts",
         (PRTL_QUERY_REGISTRY_TABLE)(v3 + 9304),
         0LL,
         0LL) >= 0 )
  {
    *(_DWORD *)(v3 + 14692) = 1;
    if ( *v5 )
    {
      if ( *(_WORD *)(v3 + 14604) )
      {
        v6 = (struct PFE **)(v3 + 14672);
        v15 = *(_QWORD *)(v3 + 15528);
        v7 = -1LL;
        v19 = 0;
        v20 = 0LL;
        v14[0] = v3 + 14672;
        v14[1] = v3 + 14604;
        do
        {
          ++v7;
        }
        while ( v5[v7] );
        v8 = v7 + 1;
        if ( (unsigned int)(v7 + 1) <= 0x1388000 )
        {
          v9 = (unsigned __int16 *)AllocFreeTmpBuffer(2 * v8);
          v10 = v9;
          if ( v9 )
          {
            cCapString(v9, (WCHAR *)(v3 + 14084), v8);
            v11 = PUBLIC_PFTOBJ::bLoadFonts(
                    (PUBLIC_PFTOBJ *)&v15,
                    v10,
                    v8,
                    1u,
                    0LL,
                    0,
                    &v19,
                    8u,
                    &v20,
                    0,
                    0,
                    (struct _EUDCLOAD *)v14,
                    1,
                    0);
            FreeTmpBuffer((__int64)v10);
            if ( v11 )
            {
              *(_QWORD *)(v3 + 9224) = 0LL;
              GreAcquirePushLockExclusive2<16,1>(v3);
              if ( (unsigned int)bComputeQuickLookup((struct _QUICKLOOKUP *)(v3 + 9216), *v6, 0) )
              {
                goto LABEL_16;
              }
              v12 = 0;
              v16 = *(_QWORD *)*v6;
              UmfdClientSideFileViewMapper::UmfdClientSideFileViewMapper(
                (UmfdClientSideFileViewMapper *)v17,
                (struct PFFOBJ *)&v16);
              if ( v18 == *(_DWORD *)(v17[0] + 36LL) )
              {
                v12 = (unsigned int)bComputeQuickLookup((struct _QUICKLOOKUP *)(v3 + 9216), *v6, 0) != 0;
              }
              UmfdClientSideFileViewMapper::~UmfdClientSideFileViewMapper((UmfdClientSideFileViewMapper *)v17);
              if ( v12 )
              {
LABEL_16:
                *(_DWORD *)(v3 + 14688) = 1;
                *(_DWORD *)(v3 + 8640) = 1;
              }
              GreReleasePushLockExclusive2<16,1>(v3);
              if ( !*(_DWORD *)(v3 + 14688) )
              {
                PFTOBJ::bUnloadEUDCFont(v13, (unsigned __int16 *)(v3 + 14084));
              }
            }
          }
        }
      }
    }
  }
  else
  {
    *(_DWORD *)(v3 + 14692) = 0;
  }
  *(_QWORD *)(v3 + 9304) = CountRegistryEntryRoutine;
  *(_QWORD *)(v3 + 9328) = v3 + 14704;
  *(_DWORD *)(v3 + 14704) = 0;
  *(_DWORD *)(v3 + 14700) = 0;
}
