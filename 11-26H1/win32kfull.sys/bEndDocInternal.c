/*
 * XREFs of ?bEndDocInternal@@YAHAEAVAPIDCOBJ@@K@Z
 * Callers:
 *     NtGdiAbortDoc
 *     NtGdiEndDoc
 *     NtGdiStartPage
 * Callees:
 *     ??0DCOBJ@@QEAA@XZ
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1RESTORESAVEDCATTRS@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?AcquireDcEndDocLock@DC@@QEAA@XZ
 *     ?bValidSurf@XDCOBJ@@QEAAHXZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vDec_cRef@SURFACE@@QEAAXXZ
 *     ?vDone@RESTORESAVEDCATTRS@@QEAAXXZ
 *     ?vInit@RESTORESAVEDCATTRS@@QEAAXPEAVAPIDCOBJ@@@Z
 *     ?vServer@UMPDOBJ@@QEAAXPEAX@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall bEndDocInternal(struct APIDCOBJ *a1, unsigned int a2)
{
  _DWORD *v4; // r8
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rbx
  unsigned int v9; // esi
  __int64 v10; // rax
  int v11; // ecx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD); // rax
  __int64 v14; // r14
  int v15; // r15d
  int v16; // r12d
  UMPDOBJ *v17; // rcx
  __int64 v18; // rdx
  int v19; // ebx
  __int64 v20; // r14
  __int64 v21; // r8
  DC *v22; // rax
  SURFACE *v23; // rcx
  int v24; // eax
  __int64 v25; // rbx
  __int64 v27; // [rsp+20h] [rbp-50h] BYREF
  char v28; // [rsp+28h] [rbp-48h]
  DC *v29[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v30; // [rsp+40h] [rbp-30h]
  __int64 v31; // [rsp+B0h] [rbp+40h] BYREF
  DCOBJ *v32; // [rsp+C0h] [rbp+50h] BYREF
  char **v33; // [rsp+C8h] [rbp+58h] BYREF

  if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x200800) != 0 )
  {
    goto LABEL_35;
  }
  if ( !(unsigned int)XDCOBJ::bValidSurf(a1) )
  {
    goto LABEL_35;
  }
  v5 = *v4 & 0x7F0000;
  if ( v5 == 0x10000 || v5 == 6684672 )
  {
    goto LABEL_35;
  }
  v6 = (unsigned int)v4[27];
  if ( v4[26] > (int)v6 )
  {
    GrepRestoreDCOBJ((__int64)a1, v6);
  }
  v7 = *(_QWORD *)a1;
  DC::AcquireDcEndDocLock(*(DC **)a1, (__int64)&v27);
  *(_DWORD *)(v7 + 36) |= 0x200000u;
  if ( v28 )
  {
    GreInnermostPushLock::ReleaseLock(v27 + 2096);
  }
  v8 = *(_QWORD *)a1;
  v9 = 1;
  v10 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
  v31 = v10;
  v11 = *(_DWORD *)(v10 + 40);
  if ( (v11 & 1) != 0 || !*(_QWORD *)(v10 + 2552) )
  {
LABEL_35:
    EngSetLastError(0x3EBu);
    return 0LL;
  }
  else
  {
    v12 = *(_QWORD *)(v8 + 496);
    v32 = 0LL;
    if ( (v11 & 0x8000) != 0 )
    {
      RESTORESAVEDCATTRS::vInit((RESTORESAVEDCATTRS *)&v32, a1);
      v10 = v31;
    }
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD))(v10 + 2952);
    v14 = v12 + 24;
    if ( v13 )
    {
      v15 = v13(v14 & -(__int64)(v12 != 0), a2);
    }
    else
    {
      v15 = 0;
    }
    RESTORESAVEDCATTRS::vDone(&v32);
    v16 = *(_DWORD *)(v31 + 40) & 0x8000;
    *(_WORD *)(*(_QWORD *)a1 + 2088LL) = -1;
    XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v33);
    if ( v33 && *((_BYTE *)v33 + 440) )
    {
      UMPDOBJ::vServer(v17, (_QWORD *)(v14 & -(__int64)(v12 != 0)));
    }
    XUMPDOBJ::~XUMPDOBJ(&v33);
    DC::pSurface(*(DC **)a1, 0LL);
    *(_DWORD *)(*(_QWORD *)a1 + 316LL) |= 0xFu;
    v19 = 0;
    v20 = *(_QWORD *)(*(_QWORD *)a1 + 112LL);
    while ( v19 < *(_DWORD *)(*(_QWORD *)a1 + 104LL) - 1 )
    {
      DCOBJ::DCOBJ((DCOBJ *)v29);
      LOBYTE(v21) = 1;
      v22 = (DC *)HmgLock(v30, v20, v21, 1LL);
      v29[0] = v22;
      if ( !v22 || (v23 = (SURFACE *)*((_QWORD *)v22 + 62)) == 0LL )
      {
        DCOBJ::~DCOBJ((DCOBJ *)v29);
        break;
      }
      v24 = *((_DWORD *)v23 + 28);
      if ( (v24 & 0x800) != 0 )
      {
        DEC_SHARE_REF_CNT(v30, (__int64)v23);
      }
      else if ( v24 >= 0 )
      {
        SURFACE::vDec_cRef(v23);
      }
      DC::pSurface(v29[0], 0LL);
      *((_DWORD *)v29[0] + 79) |= 0xFu;
      v20 = *((_QWORD *)v29[0] + 14);
      DCOBJ::~DCOBJ((DCOBJ *)v29);
      ++v19;
    }
    LOBYTE(v18) = 1;
    PDEVOBJ::vDisableSurface((__int64)&v31, v18);
    v25 = *(_QWORD *)a1;
    DC::AcquireDcEndDocLock(*(DC **)a1, (__int64)&v27);
    *(_DWORD *)(v25 + 36) &= ~0x200000u;
    if ( v28 )
    {
      GreInnermostPushLock::ReleaseLock(v27 + 2096);
    }
    if ( !v16 || !v15 )
    {
      v9 = 0;
    }
    RESTORESAVEDCATTRS::~RESTORESAVEDCATTRS(&v32);
    return v9;
  }
}
