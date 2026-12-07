/*
 * XREFs of ?EnableCascadedSignaling@CFlipExBuffer@@QEAAJPEAUCSM_BUFFER_INFO@@@Z
 * Callers:
 *     ?PairBind@CCompositionSurface@@IEAAJPEAVCFlipExBuffer@@@Z
 * Callees:
 *     ??$ReleaseInterface@UIAdapter@@@@YAXAEAPEAUIAdapter@@@Z
 *     ?DisableCascadedSignaling@CFlipExBuffer@@QEAAXXZ
 *     ?GetInfoInternal@CFlipExBuffer@@QEBAJPEAUCSM_BUFFER_INFO@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetSessionTokenManager
 */

__int64 __fastcall CFlipExBuffer::EnableCascadedSignaling(CFlipExBuffer *this, struct CSM_BUFFER_INFO *a2)
{
  int SessionTokenManager; // eax
  __int64 v5; // rsi
  int InfoInternal; // ebx
  __int64 v7; // r11
  void (__fastcall ***v8)(_QWORD); // rbx
  __int64 v9; // rdx
  __int64 v10; // rax
  unsigned int v11; // r8d
  __int64 i; // rdx
  __int64 v13; // rax
  __int128 v14; // xmm0
  __int64 v15; // rcx
  __int128 v16; // xmm1
  void (__fastcall ***v18)(_QWORD); // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v20[1248]; // [rsp+50h] [rbp-B0h] BYREF

  if ( !*((_QWORD *)this + 87) )
  {
    v19 = 0LL;
    v18 = 0LL;
    SessionTokenManager = DxgkGetSessionTokenManager(&v19);
    v5 = v19;
    InfoInternal = SessionTokenManager;
    if ( SessionTokenManager >= 0 )
    {
      InfoInternal = (*(__int64 (__fastcall **)(__int64, _QWORD, void (__fastcall ****)(_QWORD)))(*(_QWORD *)v19 + 128LL))(
                       v19,
                       *((_QWORD *)this + 47),
                       &v18);
      if ( InfoInternal >= 0 )
      {
        v7 = (__int64)v18;
        v8 = v18;
        if ( v18 )
        {
          (**v18)(v18);
          v7 = (__int64)v18;
        }
        *((_QWORD *)this + 87) = v8;
        InfoInternal = (*(__int64 (__fastcall **)(__int64, char *, char *, char *, char *, char *))(*(_QWORD *)v7 + 32LL))(
                         v7,
                         (char *)this + 664,
                         (char *)this + 672,
                         (char *)this + 680,
                         (char *)this + 688,
                         (char *)this + 676);
      }
    }
    ReleaseInterface<IAdapter>((__int64 *)&v18);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    }
    if ( InfoInternal < 0 )
    {
      goto LABEL_15;
    }
  }
  InfoInternal = CFlipExBuffer::GetInfoInternal(this, a2);
  *((_QWORD *)a2 + 145) = 0LL;
  *((_QWORD *)a2 + 147) = *((_QWORD *)this + 83);
  if ( InfoInternal >= 0
    && (v10 = *(_QWORD *)this,
        LODWORD(v18) = 31,
        LOBYTE(v9) = 1,
        InfoInternal = (*(__int64 (__fastcall **)(CFlipExBuffer *, __int64, void (__fastcall ****)(_QWORD), _BYTE *))(v10 + 80))(
                         this,
                         v9,
                         &v18,
                         v20),
        InfoInternal >= 0) )
  {
    v11 = (unsigned int)v18;
    for ( i = 0LL; (unsigned int)i < v11; *(_OWORD *)((char *)a2 + v15 + 184) = v16 )
    {
      v13 = 5 * i;
      v14 = *(_OWORD *)&v20[40 * i + 8];
      v15 = 32LL * (unsigned int)i;
      i = (unsigned int)(i + 1);
      v16 = *(_OWORD *)&v20[8 * v13 + 24];
      *(_OWORD *)((char *)a2 + v15 + 168) = v14;
    }
  }
  else
  {
LABEL_15:
    CFlipExBuffer::DisableCascadedSignaling(this);
  }
  return (unsigned int)InfoInternal;
}
