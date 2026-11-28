/*
 * XREFs of ?Substring@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@00@Z @ 0x180016C8C
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAI_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@IW4NetworkCost@@PEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@0AEA_N@Z @ 0x180061C0C (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAI_NAEBV-$basic_stri.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180009BDC (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x180018248 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 */

void **__fastcall Microsoft::Diagnostics::Utils::Substring(void **a1, void **a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v5; // r9
  _QWORD *v6; // rax
  __int64 v9; // r9
  __int64 v10; // rax
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // r9
  unsigned __int64 v15; // rsi
  __int64 v16; // r9
  __int64 v17; // rax

  v5 = a3[2];
  v6 = a3;
  if ( v5 )
  {
    if ( a3[3] >= 8uLL )
      v6 = (_QWORD *)*a3;
    v13 = std::wstring::find(a2, v6, 0LL, v5);
    if ( v13 == -1 )
      goto LABEL_18;
    v15 = v14 + v13;
    v16 = a4[2];
    if ( v16 )
    {
      if ( a4[3] >= 8uLL )
        a4 = (_QWORD *)*a4;
      v17 = std::wstring::find(a2, a4, v15, v16);
      if ( v17 == -1 )
        goto LABEL_18;
      v11 = v17 - v15;
    }
    else
    {
      v11 = -1LL;
    }
    v12 = v15;
    goto LABEL_7;
  }
  v9 = a4[2];
  if ( !v9 )
    goto LABEL_18;
  if ( a4[3] >= 8uLL )
    a4 = (_QWORD *)*a4;
  v10 = std::wstring::find(a2, a4, 0LL, v9);
  if ( v10 == -1 )
  {
LABEL_18:
    a1[3] = (void *)7;
    a1[2] = 0LL;
    *(_WORD *)a1 = 0;
    std::wstring::assign(a1, (char *)&psz, 0LL);
    return a1;
  }
  v11 = v10;
  v12 = 0LL;
LABEL_7:
  std::wstring::substr(a2, (__int64)a1, v12, v11);
  return a1;
}
