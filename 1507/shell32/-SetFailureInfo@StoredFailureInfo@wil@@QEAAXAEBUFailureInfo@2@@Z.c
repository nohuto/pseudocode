/*
 * XREFs of ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1800AE72C
 * Callers:
 *     ?NotifyFailure@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800426B0 (-NotifyFailure@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z.c)
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x18008A3D4 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     ?NotifyFailure@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1801F3490 (-NotifyFailure@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z.c)
 *     ?NotifyFailure@?$ActivityBase@$00$0A@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180253C50 (-NotifyFailure@-$ActivityBase@$00$0A@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z.c)
 *     ?NotifyFailure@?$ActivityBase@$0A@$0A@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1805DEFA0 (-NotifyFailure@-$ActivityBase@$0A@$0A@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x1800AE968 (--$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBD@Z @ 0x1800AE9FC (-ResultStringSize@details@wil@@YA_KPEBD@Z.c)
 *     ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z @ 0x1800AEA28 (--$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBG@Z @ 0x1800AEACC (-ResultStringSize@details@wil@@YA_KPEBG@Z.c)
 *     ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z @ 0x1800AEAF8 (-assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800AEB3C (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::StoredFailureInfo::SetFailureInfo(wil::StoredFailureInfo *this, const struct wil::FailureInfo *a2)
{
  unsigned __int64 v4; // rdi
  const unsigned __int16 *v5; // rdx
  unsigned __int64 v6; // rdi
  const unsigned __int16 *v7; // rdx
  unsigned __int64 v8; // rdi
  const char *v9; // rdx
  unsigned __int64 v10; // rdi
  const char *v11; // rdx
  unsigned __int64 v12; // rdi
  const char *v13; // rdx
  unsigned __int64 v14; // rdi
  const char *v15; // rdx
  unsigned __int64 v16; // rdi
  const char *v17; // rdx
  unsigned __int64 v18; // rdi
  const char *v19; // rdx
  unsigned __int64 v20; // rdi
  const char *v21; // rdx
  unsigned __int64 v22; // rdi
  _QWORD *v23; // rsi
  _DWORD *v24; // rax
  char *v25; // rbx
  int *v26; // rax
  char *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  void *v34; // rax
  __int64 v35; // rax
  void *v36; // rax

  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  *((_OWORD *)this + 7) = *((_OWORD *)a2 + 7);
  *((_OWORD *)this + 8) = *((_OWORD *)a2 + 8);
  v4 = wil::details::ResultStringSize(*((wil::details **)a2 + 14), (const unsigned __int16 *)a2);
  v6 = wil::details::ResultStringSize(*((wil::details **)a2 + 11), v5) + v4;
  v8 = wil::details::ResultStringSize(*((wil::details **)a2 + 2), v7) + v6;
  v10 = wil::details::ResultStringSize(*((wil::details **)a2 + 13), v9) + v8;
  v12 = wil::details::ResultStringSize(*((wil::details **)a2 + 10), v11) + v10;
  v14 = wil::details::ResultStringSize(*((wil::details **)a2 + 8), v13) + v12;
  v16 = wil::details::ResultStringSize(*((wil::details **)a2 + 6), v15) + v14;
  v18 = wil::details::ResultStringSize(*((wil::details **)a2 + 5), v17) + v16;
  v20 = wil::details::ResultStringSize(*((wil::details **)a2 + 4), v19) + v18;
  v22 = wil::details::ResultStringSize(*((wil::details **)a2 + 15), v21) + v20;
  v23 = (_QWORD *)((char *)this + 144);
  v24 = (_DWORD *)*((_QWORD *)this + 18);
  v25 = 0LL;
  if ( !v24 || *v24 != 1 || *((_QWORD *)this + 19) < v22 )
  {
    wil::details::shared_buffer::reset((wil::StoredFailureInfo *)((char *)this + 144));
    if ( v22 )
    {
      v26 = (int *)malloc(v22 + 4);
      if ( v26 )
      {
        *v26 = 0;
        wil::details::shared_buffer::assign((wil::StoredFailureInfo *)((char *)this + 144), v26, v22);
      }
    }
    else
    {
      wil::details::shared_buffer::reset((wil::StoredFailureInfo *)((char *)this + 144));
    }
  }
  if ( *v23 )
  {
    v27 = (char *)(*v23 + 4LL);
    if ( *v23 != -4LL )
      v25 = &v27[*((_QWORD *)this + 19)];
  }
  else
  {
    v27 = 0LL;
  }
  v28 = wil::details::WriteResultString<unsigned short const *>(v27);
  v29 = wil::details::WriteResultString<char const *>(v28, v25, *((_QWORD *)a2 + 4), (char *)this + 32);
  v30 = wil::details::WriteResultString<char const *>(v29, v25, *((_QWORD *)a2 + 5), (char *)this + 40);
  v31 = wil::details::WriteResultString<char const *>(v30, v25, *((_QWORD *)a2 + 6), (char *)this + 48);
  v32 = wil::details::WriteResultString<char const *>(v31, v25, *((_QWORD *)a2 + 8), (char *)this + 64);
  v33 = wil::details::WriteResultString<char const *>(v32, v25, *((_QWORD *)a2 + 15), (char *)this + 120);
  v34 = (void *)wil::details::WriteResultString<char const *>(v33, v25, *((_QWORD *)a2 + 13), (char *)this + 104);
  v35 = wil::details::WriteResultString<unsigned short const *>(v34);
  v36 = (void *)wil::details::WriteResultString<char const *>(v35, v25, *((_QWORD *)a2 + 10), (char *)this + 80);
  wil::details::WriteResultString<unsigned short const *>(v36);
}
