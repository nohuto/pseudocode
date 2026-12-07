/*
 * XREFs of ?GreGetDCPoint@@YAHPEAUHDC__@@IPEAU_POINTL@@@Z
 * Callers:
 *     GetMonitorDC
 *     GreGetDCOrg
 *     GreGetDCOrgEx
 *     xxxEnumDisplayMonitors
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?vMakeIso@DC@@QEAAXXZ
 *     _guard_dispatch_icall
 *     EnterSharedCrit
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall GreGetDCPoint(HDC a1, int a2, struct _POINTL *a3)
{
  int v3; // r14d
  unsigned int v4; // esi
  unsigned int v5; // edi
  unsigned int v8; // ebp
  DC *v9; // rdx
  unsigned int v10; // esi
  unsigned int v11; // esi
  unsigned int v12; // esi
  unsigned int v13; // esi
  int (*v15)(void); // rax
  unsigned int (__fastcall *v16)(HDC, struct _POINTL *); // rax
  __int64 v17; // r8
  char v18; // si
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned int (__fastcall *v22)(HDC, __int64 *); // rax
  __int64 v23; // rcx
  struct _POINTL v24; // rcx
  DC *v25[14]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+20h] BYREF

  v3 = a2 & 0x40;
  v4 = a2 & 0xFFFFFFBF;
  v5 = 0;
  v8 = 1;
  if ( (a2 & 0xFFFFFFBF) != 0x10
    || (v15 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 832LL)) == 0LL
    || v15() < 0 )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v25, a1);
    v9 = v25[0];
    if ( !v25[0] )
    {
      goto LABEL_11;
    }
    v10 = v4 - 1;
    if ( !v10 )
    {
      v23 = *((_QWORD *)v25[0] + 122);
      if ( (*(_DWORD *)(v23 + 340) & 0x4000) != 0 && *(_DWORD *)(v23 + 104) == 7 )
      {
        DC::vMakeIso(v25[0]);
        v9 = v25[0];
      }
      *a3 = *(struct _POINTL *)(*((_QWORD *)v9 + 122) + 332LL);
      goto LABEL_10;
    }
    v11 = v10 - 1;
    if ( v11 )
    {
      v12 = v11 - 2;
      if ( v12 )
      {
        v13 = v12 - 4;
        if ( !v13 )
        {
          *a3 = *(struct _POINTL *)(*((_QWORD *)v25[0] + 122) + 308LL);
          a3->x = *(_DWORD *)(*((_QWORD *)v9 + 122) + 304LL);
          goto LABEL_10;
        }
        if ( v13 == 24 )
        {
          *a3 = *(struct _POINTL *)((char *)v25[0] + 8 * (*((_DWORD *)v25[0] + 10) & 1LL) + 1016);
          if ( v3 && (*((_DWORD *)v9 + 9) & 0x4000) != 0 )
          {
            v26 = 0LL;
            if ( (unsigned int)GET_USERCRIT_DISPOSITION() )
            {
              v18 = 0;
            }
            else
            {
              v18 = 1;
              EnterSharedCrit(1LL, 1LL, v17);
            }
            v20 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
            v22 = *(unsigned int (__fastcall **)(HDC, __int64 *))(v20 + 456);
            if ( v22 && v22(a1, &v26) )
            {
              a3->x += v26;
              a3->y += HIDWORD(v26);
            }
            if ( v18 )
            {
              UserSessionSwitchLeaveCritWithNonPaged(v20, v19, v21);
            }
          }
          goto LABEL_10;
        }
LABEL_11:
        v8 = 0;
LABEL_10:
        APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v25);
        return v8;
      }
      v24 = *(struct _POINTL *)(*((_QWORD *)v25[0] + 122) + 324LL);
    }
    else
    {
      v24 = *(struct _POINTL *)(*((_QWORD *)v25[0] + 122) + 316LL);
    }
    *a3 = v24;
    if ( (*(_DWORD *)(*((_QWORD *)v9 + 122) + 108LL) & 1) != 0 )
    {
      a3->x = -a3->x;
    }
    goto LABEL_10;
  }
  v16 = *(unsigned int (__fastcall **)(HDC, struct _POINTL *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 840LL);
  if ( v16 )
  {
    return v16(a1, a3);
  }
  return v5;
}
