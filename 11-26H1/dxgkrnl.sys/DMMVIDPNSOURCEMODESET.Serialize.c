/*
 * XREFs of ?Serialize@DMMVIDPNSOURCEMODESET@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDPNSOURCEMODESET_SERIALIZATION@@@DMM@@@Z
 * Callers:
 *     ?_SerializeVidPnSourceModeSet@VIDPN_MGR@@AEBAJQEAVDMMVIDPN@@IQEAV?$AutoBuffer@U_DMM_VIDPNSOURCEMODESET_SERIALIZATION@@@DMM@@@Z
 * Callees:
 *     ?GetNextMode@DMMVIDPNSOURCEMODESET@@QEBAPEBVDMMVIDPNSOURCEMODE@@QEBV2@@Z
 *     ?Initialize@?$AutoBuffer@U_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION@@@DMM@@QEAAJ_KQEBXW4DXGK_POOL_FLAGS@@@Z
 *     ?Serialize@DMMVIDPNSOURCEMODE@@QEBAXQEAU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 */

__int64 __fastcall DMMVIDPNSOURCEMODESET::Serialize(DMMVIDPNSOURCEMODESET *this, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rbp
  int v7; // eax
  unsigned int v8; // esi
  const struct DMMVIDPNSOURCEMODE *NextMode; // rsi
  unsigned __int8 v10; // bp
  DMMVIDPNSOURCEMODESET *v11; // rax

  if ( a2 )
  {
    if ( a2[4] )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 334;
    }
    v5 = 1LL;
    if ( *((_QWORD *)this + 8) > 1uLL )
    {
      v5 = *((_QWORD *)this + 8);
    }
    v6 = 44 * v5;
    v7 = DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::Initialize(a2, 44 * v5);
    v8 = v7;
    if ( v7 >= 0 )
    {
      NextMode = 0LL;
      v10 = 0;
      *(_BYTE *)a2[4] = *((_BYTE *)this + 64);
      v11 = (DMMVIDPNSOURCEMODESET *)*((_QWORD *)this + 6);
      if ( v11 != (DMMVIDPNSOURCEMODESET *)((char *)this + 48) )
      {
        NextMode = (DMMVIDPNSOURCEMODESET *)((char *)v11 - 8);
      }
      for ( ; NextMode; NextMode = DMMVIDPNSOURCEMODESET::GetNextMode(this, NextMode) )
      {
        DMMVIDPNSOURCEMODE::Serialize(
          NextMode,
          (struct _D3DKMDT_VIDPN_SOURCE_MODE *const)(a2[4] + ((40LL * v10++) | 4)));
      }
      if ( v10 != *(_BYTE *)a2[4] )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 372;
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry3(2LL, v6, (__int64)this, v7);
      result = v8;
      WdLogGlobalForLineNumber = 352;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, 0LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 328;
  }
  return result;
}
