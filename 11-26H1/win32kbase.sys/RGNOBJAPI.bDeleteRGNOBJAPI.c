/*
 * XREFs of ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 * Callers:
 *     ?GrepDeleteReferencedRegion@@YAJPEAUHRGN__@@@Z
 *     bDeleteRegion
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?bDeleteHandle@RGNOBJAPI@@QEAAHXZ
 *     ?bLockHobj@HANDLELOCK@@QEAAHPEAUHOBJ__@@E@Z
 *     ?GreDecodeUserModePointer@@YAPEAXPEAX@Z
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     bPEBCacheHandle
 *     HmgFreeObjectAttr
 *     HmgPentryFromPobj
 */

__int64 __fastcall RGNOBJAPI::bDeleteRGNOBJAPI(struct HOBJ__ ***this)
{
  unsigned int v1; // ebx
  __int64 v2; // rsi
  __int64 SessionState; // rax
  struct HOBJ__ **v5; // rdx
  __int64 v6; // rbp
  struct HOBJ__ *v7; // rdx
  __int64 v9; // rbp
  _DWORD *v10; // rax
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  int v12; // [rsp+38h] [rbp-20h]
  __int16 v13; // [rsp+3Ch] [rbp-1Ch]
  __int64 v14; // [rsp+40h] [rbp-18h]

  v1 = 0;
  v2 = 0LL;
  if ( !*this )
  {
    goto LABEL_9;
  }
  SessionState = W32GetSessionState(this);
  v5 = *this;
  v11 = 0LL;
  v12 = 0;
  v6 = *(_QWORD *)(SessionState + 88);
  v7 = *v5;
  v14 = v6;
  v13 = 0;
  HANDLELOCK::bLockHobj((HANDLELOCK *)&v11, v7, 4);
  if ( v12 )
  {
    v9 = HmgPentryFromPobj(v6, (__int64)*this);
    v10 = (_DWORD *)GreDecodeUserModePointer(*(void **)(v9 + 16));
    v2 = (__int64)v10;
    if ( !v10 || (v1 = bPEBCacheHandle(2LL, v10, (unsigned int *)v9, (HANDLELOCK *)&v11, (__int64)this)) == 0 )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v11);
    }
  }
  else
  {
    HIBYTE(v13) = 1;
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v11);
  if ( !v1 )
  {
LABEL_9:
    v1 = RGNOBJAPI::bDeleteHandle((RGNOBJAPI *)this);
    if ( v1 )
    {
      RGNOBJ::vDeleteRGNOBJ((RGNOBJ *)this);
      if ( v2 )
      {
        HmgFreeObjectAttr(v2);
      }
    }
  }
  return v1;
}
