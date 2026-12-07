/*
 * XREFs of ?GrepDrawEscape@@YAHAEAVXDCOBJ@@HAEBV?$umptr_r@D@@@Z
 * Callers:
 *     NtGdiDrawEscape
 * Callees:
 *     ??$GreAcquireSemaphore@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??1DEVEXCLUDERECT@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vExclude@DEVEXCLUDERECT@@QEAAXAEAVXDCOBJ@@PEAU_RECTL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall GrepDrawEscape(XDCOBJ *this, unsigned int a2, _QWORD *a3)
{
  unsigned int v3; // edi
  __int64 *v4; // r12
  unsigned int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, _BYTE *, struct _RECTL *, unsigned int, _QWORD); // r13
  __int64 v13; // r10
  __int64 v14; // rax
  struct REGION *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  _BYTE v18[160]; // [rsp+40h] [rbp-C0h] BYREF
  struct _RECTL v19; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v20[32]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v21; // [rsp+110h] [rbp+10h]
  _BYTE v22[4]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v23[156]; // [rsp+124h] [rbp+24h] BYREF

  v3 = 0;
  v4 = (__int64 *)*((_QWORD *)this + 2);
  if ( !*(_QWORD *)(*(_QWORD *)this + 496LL) || (**(_DWORD **)(*(_QWORD *)this + 976LL) & 1) != 0 )
  {
    return v3;
  }
  if ( a2 == 8 && a3[1] - a3[2] < 4uLL )
  {
    return 0LL;
  }
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v18);
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v18, (__int64)this, 0LL) )
  {
    v9 = XDCOBJ::bFullScreen(this);
LABEL_14:
    v3 = v9;
    goto LABEL_24;
  }
  v10 = *(_QWORD *)this;
  v11 = *(_QWORD *)(*(_QWORD *)this + 48LL);
  v12 = *(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, struct _RECTL *, unsigned int, _QWORD))(v11 + 2880);
  if ( v12 )
  {
    if ( a2 != 8 )
    {
      v19 = *(struct _RECTL *)(v10 + 1032);
      v15 = XDCOBJ::prgnEffRao((DC **)this);
      ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v22, v15, (struct ERECTL *)&v19, 0LL);
      if ( ERECTL::bEmpty((ERECTL *)v23) )
      {
        v3 = 1;
      }
      else
      {
        v16 = *(_QWORD *)(*(_QWORD *)this + 496LL);
        v17 = v16 + 112;
        if ( !v16 )
        {
          v17 = 88LL;
        }
        if ( (*(_DWORD *)v17 & 0x200000) != 0 )
        {
          if ( (*(_DWORD *)(v11 + 40) & 1) != 0 )
          {
            GreAcquireSemaphore<6,>(v4);
          }
          v21 = 0LL;
          DEVEXCLUDERECT::vExclude((DEVEXCLUDERECT *)v20, this, &v19);
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 496LL) + 92LL);
          v3 = v12(
                 (*(_QWORD *)(*(_QWORD *)this + 496LL) + 24LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)this + 496LL) != 0LL),
                 a2,
                 v22,
                 &v19,
                 *((_DWORD *)a3 + 2) - (unsigned int)a3[2],
                 a3[2] + *a3);
          DEVEXCLUDERECT::~DEVEXCLUDERECT((DEVEXCLUDERECT *)v20);
          if ( (*(_DWORD *)(v11 + 40) & 1) != 0 )
          {
            GreReleaseSemaphoreExclusive<6,>(v4);
          }
        }
      }
      goto LABEL_24;
    }
    v13 = *(_QWORD *)(v10 + 496);
    v14 = v13 + 112;
    if ( !v13 )
    {
      v14 = 88LL;
    }
    if ( (*(_DWORD *)v14 & 0x200000) != 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, unsigned int, _QWORD))(v11 + 2880))(
             (v13 + 24) & -(__int64)(v13 != 0),
             8LL,
             0LL,
             0LL,
             *((_DWORD *)a3 + 2) - (unsigned int)a3[2],
             a3[2] + *a3);
      goto LABEL_14;
    }
  }
LABEL_24:
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v18);
  return v3;
}
