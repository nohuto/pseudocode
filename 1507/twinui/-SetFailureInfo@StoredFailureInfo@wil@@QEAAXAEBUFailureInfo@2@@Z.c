/*
 * XREFs of ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180070C60
 * Callers:
 *     ?NotifyFailure@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18006B280 (-NotifyFailure@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z.c)
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x18006C11C (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     ?NotifyFailure@?$ActivityBase@$0A@$0A@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180073F50 (-NotifyFailure@-$ActivityBase@$0A@$0A@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z.c)
 *     ?NotifyFailure@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18024F4F0 (-NotifyFailure@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z.c)
 *     ?NotifyFailure@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18024F870 (-NotifyFailure@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z.c)
 *     ?NotifyFailure@?$ActivityBase@$00$0A@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18036D400 (-NotifyFailure@-$ActivityBase@$00$0A@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x180071B6C (--$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBD@Z @ 0x180071BF8 (-ResultStringSize@details@wil@@YA_KPEBD@Z.c)
 *     ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z @ 0x180072CBC (--$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800734C4 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::StoredFailureInfo::SetFailureInfo(wil::StoredFailureInfo *this, const struct wil::FailureInfo *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdx
  const char *v7; // rdx
  __int64 v8; // rcx
  const char *v9; // rdx
  const char *v10; // rdx
  const char *v11; // rdx
  const char *v12; // rdx
  const char *v13; // rdx
  unsigned __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // rbp
  const char *v17; // rdx
  unsigned __int64 v18; // rax
  __int64 v19; // r8
  volatile signed __int32 **v20; // rsi
  unsigned __int64 v21; // rbp
  _DWORD *v22; // rax
  __int64 v23; // r10
  __int64 v24; // r11
  unsigned __int64 v25; // rbp
  volatile signed __int32 *v26; // rax
  volatile signed __int32 *v27; // r14
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rcx

  v4 = -1LL;
  v5 = 0LL;
  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  *((_OWORD *)this + 7) = *((_OWORD *)a2 + 7);
  *((_OWORD *)this + 8) = *((_OWORD *)a2 + 8);
  v6 = *((_QWORD *)a2 + 2);
  if ( v6 )
  {
    v38 = -1LL;
    do
      ++v38;
    while ( *(_WORD *)(v6 + 2 * v38) );
  }
  v7 = (const char *)*((_QWORD *)a2 + 14);
  if ( v7 )
  {
    v39 = -1LL;
    do
      ++v39;
    while ( *(_WORD *)&v7[2 * v39] );
  }
  v8 = *((_QWORD *)a2 + 11);
  if ( v8 )
  {
    do
      ++v4;
    while ( *(_WORD *)(v8 + 2 * v4) );
  }
  wil::details::ResultStringSize(*((wil::details **)a2 + 13), v7);
  wil::details::ResultStringSize(*((wil::details **)a2 + 10), v9);
  wil::details::ResultStringSize(*((wil::details **)a2 + 8), v10);
  wil::details::ResultStringSize(*((wil::details **)a2 + 6), v11);
  wil::details::ResultStringSize(*((wil::details **)a2 + 5), v12);
  v14 = wil::details::ResultStringSize(*((wil::details **)a2 + 4), v13);
  v16 = v15 + v14;
  v18 = wil::details::ResultStringSize(*((wil::details **)a2 + 15), v17);
  v20 = (volatile signed __int32 **)((char *)this + 144);
  v21 = v18 + v19 + v16;
  v22 = (_DWORD *)*((_QWORD *)this + 18);
  v25 = v24 + v23 + v21;
  if ( !v22 || *v22 != 1 || *((_QWORD *)this + 19) < v25 )
  {
    wil::details::shared_buffer::reset((wil::StoredFailureInfo *)((char *)this + 144));
    if ( v25 )
    {
      v26 = (volatile signed __int32 *)malloc(v25 + 4);
      v27 = v26;
      if ( v26 )
      {
        *v26 = 0;
        wil::details::shared_buffer::reset((wil::StoredFailureInfo *)((char *)this + 144));
        *v20 = v27;
        *((_QWORD *)this + 19) = v25;
        _InterlockedIncrement(v27);
      }
    }
    else
    {
      wil::details::shared_buffer::reset((wil::StoredFailureInfo *)((char *)this + 144));
    }
  }
  if ( *v20 )
  {
    v28 = (__int64)(*v20 + 1);
    if ( *v20 != (volatile signed __int32 *)-4LL )
      v5 = *((_QWORD *)this + 19) + v28;
  }
  else
  {
    v28 = 0LL;
  }
  v29 = wil::details::WriteResultString<unsigned short const *>(v28, v5, *((_QWORD *)a2 + 2), (char *)this + 16);
  v30 = wil::details::WriteResultString<char const *>(v29, v5, *((_QWORD *)a2 + 4), (char *)this + 32);
  v31 = wil::details::WriteResultString<char const *>(v30, v5, *((_QWORD *)a2 + 5), (char *)this + 40);
  v32 = wil::details::WriteResultString<char const *>(v31, v5, *((_QWORD *)a2 + 6), (char *)this + 48);
  v33 = wil::details::WriteResultString<char const *>(v32, v5, *((_QWORD *)a2 + 8), (char *)this + 64);
  v34 = wil::details::WriteResultString<char const *>(v33, v5, *((_QWORD *)a2 + 15), (char *)this + 120);
  v35 = wil::details::WriteResultString<char const *>(v34, v5, *((_QWORD *)a2 + 13), (char *)this + 104);
  v36 = wil::details::WriteResultString<unsigned short const *>(v35, v5, *((_QWORD *)a2 + 14), (char *)this + 112);
  v37 = wil::details::WriteResultString<char const *>(v36, v5, *((_QWORD *)a2 + 10), (char *)this + 80);
  wil::details::WriteResultString<unsigned short const *>(v37, v5, *((_QWORD *)a2 + 11), (char *)this + 88);
}
