/*
 * XREFs of ?GrepGetCharSet@@YAKAEAVDCOBJ@@@Z
 * Callers:
 *     ?GrepGetTextCharsetInfo@@YAHAEAVDCOBJ@@PEAUtagFONTSIGNATURE@@K@Z
 *     GreGetCharSet
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0DEVICE_PFTOBJ@@QEAA@XZ
 *     ?bLoadFonts@DEVICE_PFTOBJ@@QEAAHPEAUHDEV__@@I@Z
 *     ?BuildMapperParameters@@YAXAEAUPARAMETERS@MAPPER@@AEAVXDCOBJ@@_N2@Z
 *     ?ppfeMapFont@LFONTCOREOBJ@@QEAAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAKPEAU_POINTL@@1@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall GrepGetCharSet(struct DCOBJ *a1)
{
  __int64 v2; // rcx
  HDEV HDEV; // r14
  Gre::Base *v5; // rcx
  __int64 v6; // rbx
  struct Gre::Base::SESSION_GLOBALS *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r12
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  _DWORD *v14; // rbx
  bool v15; // zf
  __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rdx
  Gre::Base *v19; // rcx
  struct Gre::Base::SESSION_GLOBALS *v20; // rax
  struct Gre::Base::SESSION_GLOBALS *v21; // rax
  __int64 v22; // rdx
  unsigned int v23; // ebx
  int v24; // esi
  __int64 v25; // r8
  int v26; // esi
  int v27; // esi
  unsigned int v28; // [rsp+30h] [rbp-79h] BYREF
  _DWORD *v29; // [rsp+38h] [rbp-71h] BYREF
  _DWORD *v30; // [rsp+40h] [rbp-69h]
  unsigned int v31; // [rsp+48h] [rbp-61h] BYREF
  HDEV v32; // [rsp+50h] [rbp-59h] BYREF
  struct _POINTL v33; // [rsp+58h] [rbp-51h] BYREF
  __int64 v34; // [rsp+60h] [rbp-49h] BYREF
  _BYTE v35[96]; // [rsp+70h] [rbp-39h] BYREF

  v31 = 0;
  v2 = *(_QWORD *)a1;
  v33 = 0LL;
  v28 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(v2 + 976) + 152LL) & 0x10) == 0 )
  {
    return *(unsigned int *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 4LL);
  }
  v32 = *(HDEV *)(v2 + 48);
  if ( ((_DWORD)v32[10] & 0x40) == 0 )
  {
    v23 = PDEVOBJ::cFonts((__int64)&v32);
    if ( v23 )
    {
      DEVICE_PFTOBJ::DEVICE_PFTOBJ((DEVICE_PFTOBJ *)&v29, v22);
      DEVICE_PFTOBJ::bLoadFonts((DEVICE_PFTOBJ *)&v29, (struct DHPDEV__ **)v32, v23);
    }
  }
  HDEV = v32;
  v5 = *(Gre::Base **)(*(_QWORD *)a1 + 976LL);
  v6 = *((_QWORD *)v5 + 37);
  v7 = Gre::Base::Globals(v5);
  LOBYTE(v8) = 10;
  v9 = (__int64)v7;
  v10 = HmgShareLock((__int64)v7, v6, v8, 1LL);
  v12 = v10 + 24;
  v13 = -v10;
  v14 = (_DWORD *)(v12 & -(__int64)(v13 != 0));
  v29 = v14;
  if ( v14 )
  {
    v15 = (*(_BYTE *)((v12 & -(__int64)(v13 != 0)) + 4) & 1) == 0;
    v16 = (__int64)(v14 - 6);
    v30 = v14 - 6;
    if ( !v15 )
    {
      v24 = *v14;
      DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v9, (__int64)(v14 - 6));
      v16 = 0LL;
      v30 = 0LL;
      if ( HDEV || (HDEV = (HDEV)UserGetHDEV()) != 0LL )
      {
        v26 = v24 - 4;
        if ( v26 )
        {
          v27 = v26 - 1;
          if ( v27 )
          {
            if ( v27 != 1 )
            {
LABEL_24:
              v12 = v16 + 24;
              v14 = (_DWORD *)((v16 + 24) & -(__int64)(v16 != 0));
              v29 = v14;
              goto LABEL_6;
            }
            v11 = *((_QWORD *)HDEV + 181);
          }
          else
          {
            v11 = *((_QWORD *)HDEV + 180);
          }
        }
        else
        {
          v11 = *((_QWORD *)HDEV + 179);
        }
        if ( v11 )
        {
          LOBYTE(v25) = 10;
          v16 = HmgShareLock(v9, v11, v25, 1LL);
          v30 = (_DWORD *)v16;
        }
        goto LABEL_24;
      }
    }
  }
  else
  {
    v16 = 0LL;
    v30 = 0LL;
  }
LABEL_6:
  if ( v14 && UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(v12, v11) >= 0 )
  {
    v34 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v12, v17) + 96) + 20320LL);
    GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(
      (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
      v34);
    memset_0(v35, 0, sizeof(v35));
    BuildMapperParameters((struct MAPPER::PARAMETERS *)v35, a1, (*(_DWORD *)(v16 + 28) & 2) != 0, 0);
    if ( LFONTCOREOBJ::ppfeMapFont((LFONTCOREOBJ *)&v29, (struct MAPPER::PARAMETERS *)v35, &v31, &v33, &v28) )
    {
      v18 = v28 >> 8;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 4LL) = v18;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) &= ~0x10u;
    }
    SEMOBJ<17>::vUnlock(&v34, v18);
    v20 = Gre::Base::Globals(v19);
    DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)v20, v16);
    return *(unsigned int *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 4LL);
  }
  if ( v16 )
  {
    v21 = Gre::Base::Globals((Gre::Base *)v12);
    DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)v21, v16);
  }
  return 0x10000LL;
}
