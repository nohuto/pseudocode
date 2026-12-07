/*
 * XREFs of ?Serialize@DMMVIDEOPRESENTTARGETSET@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDEOPRESENTTARGETSET_SERIALIZATION@@@DMM@@@Z
 * Callers:
 *     ?AcquireDiagInfo@VIDPN_MGR@@QEAAJQEAX_KW4DIAGINFO_TYPE@1@QEBTDIAGINFO_CONTEXT@1@QEA_K@Z
 *     ?AcquireDiagSummary@VIDPN_MGR@@QEAAJPEAV?$AutoBuffer@E@DMM@@@Z
 * Callees:
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?Initialize@?$AutoBuffer@U_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION@@@DMM@@QEAAJ_KQEBXW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall DMMVIDEOPRESENTTARGETSET::Serialize(DMMVIDEOPRESENTTARGETSET *this, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rbp
  int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // esi
  char *v10; // rdx
  const struct DMMVIDEOPRESENTTARGET *NextTarget; // r9
  unsigned __int8 v12; // si
  DMMVIDEOPRESENTTARGETSET *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8

  if ( a2 )
  {
    if ( a2[4] )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 908;
    }
    v5 = 1LL;
    if ( *((_QWORD *)this + 5) > 1uLL )
    {
      v5 = *((_QWORD *)this + 5);
    }
    v6 = 28 * v5;
    v7 = DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::Initialize(a2, 28 * v5 + 4);
    v9 = v7;
    if ( v7 >= 0 )
    {
      v10 = (char *)this + 24;
      NextTarget = 0LL;
      v12 = 0;
      *(_BYTE *)a2[4] = *((_BYTE *)this + 40);
      v13 = (DMMVIDEOPRESENTTARGETSET *)*((_QWORD *)this + 3);
      if ( v13 != (DMMVIDEOPRESENTTARGETSET *)((char *)this + 24) )
      {
        NextTarget = (DMMVIDEOPRESENTTARGETSET *)((char *)v13 - 8);
      }
      for ( ; NextTarget; NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget(this, NextTarget) )
      {
        v14 = a2[4];
        v15 = 28LL * v12;
        *(_DWORD *)(v14 + v15 + 4) = *((_DWORD *)NextTarget + 6);
        *(_DWORD *)(v14 + v15 + 8) = *((_DWORD *)NextTarget + 20);
        *(_DWORD *)(v14 + v15 + 12) = *((_DWORD *)NextTarget + 25);
        *(_DWORD *)(v14 + v15 + 16) = *((_DWORD *)NextTarget + 26);
        *(_BYTE *)(v14 + v15 + 20) = *((_BYTE *)NextTarget + 108);
        *(_DWORD *)(v14 + v15 + 24) = *((_DWORD *)NextTarget + 30);
        *(_DWORD *)(v14 + v15 + 28) = *((_DWORD *)NextTarget + 21);
        ++v12;
      }
      if ( v12 != *(_BYTE *)a2[4] )
      {
        WdLogSingleEntry0(1LL, v10, v8, NextTarget);
        WdLogGlobalForLineNumber = 946;
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry3(2LL, v6 + 4, (__int64)this, v7);
      result = v9;
      WdLogGlobalForLineNumber = 926;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 902;
  }
  return result;
}
