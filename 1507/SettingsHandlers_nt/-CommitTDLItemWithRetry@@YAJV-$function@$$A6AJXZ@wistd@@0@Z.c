/*
 * XREFs of ?CommitTDLItemWithRetry@@YAJV?$function@$$A6AJXZ@wistd@@0@Z @ 0x18025179C
 * Callers:
 *     _lambda_63cb72c57790635ad1abe013bf6503f8_::operator() @ 0x1802507FC (_lambda_63cb72c57790635ad1abe013bf6503f8_--operator().c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x18025157C (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?CommitInternal@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x18025167C (-CommitInternal@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualE.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18016A82C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x1801DB0A4 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ??R?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAJXZ @ 0x1801DB480 (--R-$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAJXZ.c)
 *     ??$DelayedRetry@AEAJAEAHAEAH@TileDataLayerItemWrappersTelemetry@@SAXAEAJAEAH1@Z @ 0x18024F998 (--$DelayedRetry@AEAJAEAHAEAH@TileDataLayerItemWrappersTelemetry@@SAXAEAJAEAH1@Z.c)
 *     ?NoDelayRetrySucceeded@TileDataLayerItemWrappersTelemetry@@SAXXZ @ 0x18025261C (-NoDelayRetrySucceeded@TileDataLayerItemWrappersTelemetry@@SAXXZ.c)
 */

__int64 __fastcall CommitTDLItemWithRetry(__int64 a1, __int64 a2)
{
  DWORD v4; // edi
  int v5; // ebx
  int v6; // eax
  int v7; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  char *v11; // [rsp+28h] [rbp-18h]
  char *v12; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  char *v14; // [rsp+70h] [rbp+30h] BYREF
  int v15; // [rsp+78h] [rbp+38h] BYREF

  LODWORD(v14) = 0;
  v15 = 0;
  LODWORD(v12) = 0;
  v4 = 10;
  while ( 1 )
  {
    v5 = wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(a1);
    LODWORD(v12) = v5;
    v6 = (int)v14;
    if ( v5 >= 0 || (int)v14 >= 5 )
      break;
    LODWORD(v14) = (_DWORD)v14 + 1;
    if ( v6 + 1 >= 2 )
    {
      v15 += v4;
      Sleep(v4);
      v4 += 50;
    }
    v7 = wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(a2);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = (unsigned int)v7;
      v9 = 113LL;
LABEL_16:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v9,
        (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)v8);
      goto LABEL_17;
    }
  }
  if ( (int)v14 <= 0 )
  {
    if ( v5 >= 0 )
      goto LABEL_17;
    v8 = (unsigned int)v5;
    v9 = 130LL;
    goto LABEL_16;
  }
  if ( (int)v14 >= 2 )
    TileDataLayerItemWrappersTelemetry::DelayedRetry<long &,int &,int &>((__int64)&v12, (__int64)&v14, (__int64)&v15);
  else
    TileDataLayerItemWrappersTelemetry::NoDelayRetrySucceeded();
  v5 = (int)v12;
  if ( (int)v12 < 0 )
  {
    LODWORD(v11) = (_DWORD)v14;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      126LL,
      (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v12,
      (int)"retries: %d",
      v11);
  }
LABEL_17:
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(a1);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(a2);
  return (unsigned int)v5;
}
