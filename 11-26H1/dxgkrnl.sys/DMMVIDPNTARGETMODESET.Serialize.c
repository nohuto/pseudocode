/*
 * XREFs of ?Serialize@DMMVIDPNTARGETMODESET@@QEBAJQEAV?$AutoBuffer@U_DMM_VIDPNTARGETMODESET_SERIALIZATION@@@DMM@@@Z
 * Callers:
 *     ?SerializeCofuncPathsModalityFromPinnedSource@DMMVIDPNTOPOLOGY@@QEBAJIQEAV?$AutoBuffer@U_DMM_COFUNCPATHSMODALITY_SERIALIZATION@@@DMM@@@Z
 * Callees:
 *     ?GetNextMode@DMMVIDPNTARGETMODESET@@QEBAPEBVDMMVIDPNTARGETMODE@@QEBV2@@Z
 *     ?Initialize@?$AutoBuffer@U_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION@@@DMM@@QEAAJ_KQEBXW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall DMMVIDPNTARGETMODESET::Serialize(DMMVIDPNTARGETMODESET *this, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rbp
  int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // esi
  char *v10; // rdx
  const struct DMMVIDPNTARGETMODE *NextMode; // r9
  unsigned __int8 v12; // si
  DMMVIDPNTARGETMODESET *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8

  if ( a2 )
  {
    if ( a2[4] )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 467;
    }
    v5 = 1LL;
    if ( *((_QWORD *)this + 8) > 1uLL )
    {
      v5 = *((_QWORD *)this + 8);
    }
    v6 = 88 * v5;
    v7 = DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::Initialize(a2, 88 * v5);
    v9 = v7;
    if ( v7 >= 0 )
    {
      v10 = (char *)this + 48;
      NextMode = 0LL;
      v12 = 0;
      *(_BYTE *)a2[4] = *((_BYTE *)this + 64);
      v13 = (DMMVIDPNTARGETMODESET *)*((_QWORD *)this + 6);
      if ( v13 != (DMMVIDPNTARGETMODESET *)((char *)this + 48) )
      {
        NextMode = (DMMVIDPNTARGETMODESET *)((char *)v13 - 8);
      }
      for ( ; NextMode; NextMode = DMMVIDPNTARGETMODESET::GetNextMode(this, NextMode) )
      {
        v14 = a2[4];
        v15 = 10LL * v12;
        *(_DWORD *)(v14 + 8 * v15 + 8) = *((_DWORD *)NextMode + 6);
        *(_OWORD *)(v14 + 8 * v15 + 16) = *(_OWORD *)((char *)NextMode + 72);
        *(_OWORD *)(v14 + 8 * v15 + 32) = *(_OWORD *)((char *)NextMode + 88);
        *(_OWORD *)(v14 + 8 * v15 + 48) = *(_OWORD *)((char *)NextMode + 104);
        *(_QWORD *)(v14 + 8 * v15 + 64) = *((_QWORD *)NextMode + 15);
        *(_DWORD *)(v14 + 8 * v15 + 72) = *((_DWORD *)NextMode + 32);
        ++v12;
      }
      if ( v12 != *(_BYTE *)a2[4] )
      {
        WdLogSingleEntry0(1LL, v10, v8, NextMode);
        WdLogGlobalForLineNumber = 505;
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry3(2LL, v6, (__int64)this, v7);
      result = v9;
      WdLogGlobalForLineNumber = 485;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 461;
  }
  return result;
}
