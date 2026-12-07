/*
 * XREFs of ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YAJPEAUIStream@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEAVCTemplateDownloader@@_N@Z
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator()
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z
 *     ?AddTemplateToInMemoryCache@CTemplateDownloader@@QEAAJPEBGPEBE_K@Z
 *     ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z
 *     ?GetSizeInBytes@TemplateDownloadHelpers@@YAJPEAUIStream@@PEAI@Z
 *     ?WriteBytesToFile@TemplateDownloadHelpers@@YAJPEBE_KPEBGPEA_N@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 */

__int64 __fastcall TemplateDownloadHelpers::ParseResponseAndSaveFiles(
        IStream *this,
        struct IStream *a2,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a3,
        struct CTemplateDownloader *a4)
{
  int SizeInBytes; // edi
  char v5; // r14
  char v6; // r13
  unsigned __int64 v9; // rbx
  ULONG v10; // edi
  ULONG v11; // esi
  TemplateDownloadHelpers *v12; // rax
  TemplateDownloadHelpers *v13; // rbx
  const unsigned __int16 *v14; // r8
  unsigned __int16 v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG cb; // [rsp+34h] [rbp-CCh] BYREF
  TemplateDownloadHelpers *v18; // [rsp+38h] [rbp-C8h]
  CHAR pv[256]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR WideCharStr[256]; // [rsp+140h] [rbp+40h] BYREF

  SizeInBytes = 0;
  v18 = (TemplateDownloadHelpers *)a2;
  v5 = 0;
  v6 = (char)a4;
  while ( SizeInBytes >= 0 && !v5 )
  {
    cb = 0;
    if ( TemplateDownloadHelpers::GetSizeInBytes(this, (struct IStream *)&cb, (unsigned int *)a3) >= 0 )
    {
      v9 = cb;
      v5 = 0;
      if ( cb >= 0x100 )
      {
        goto LABEL_22;
      }
      SizeInBytes = IStream_Read(this, pv, cb);
      if ( SizeInBytes >= 0 )
      {
        if ( v9 >= 0x100 )
        {
          _report_rangecheckfailure();
        }
        pv[v9] = 0;
        if ( MultiByteToWideChar(0xFDE9u, 0, pv, -1, WideCharStr, 256) <= 0 )
        {
LABEL_22:
          SizeInBytes = -2147467259;
        }
        else
        {
          SizeInBytes = TemplateDownloadHelpers::GetSizeInBytes(this, (struct IStream *)&cb, (unsigned int *)a3);
          if ( SizeInBytes >= 0 )
          {
            v10 = cb;
            if ( cb > 0xA00000 )
            {
              goto LABEL_22;
            }
            v11 = cb;
            v12 = (TemplateDownloadHelpers *)operator new[](cb, (const struct std::nothrow_t *)&std::nothrow);
            v13 = v12;
            if ( v12 )
            {
              SizeInBytes = IStream_Read(this, v12, v10);
              if ( SizeInBytes >= 0 )
              {
                if ( v6 )
                {
                  LOBYTE(v16[0]) = 0;
                  SizeInBytes = TemplateDownloadHelpers::WriteBytesToFile(v13, v11, WideCharStr, v16);
                  if ( SizeInBytes >= 0 && !LOBYTE(v16[0]) )
                  {
                    SizeInBytes = TemplateDownloadHelpers::AddTemplateToArray(v18, WideCharStr, v14);
                    if ( SizeInBytes >= 0 )
                    {
                      CTemplateDownloader::CopyLocallyUpdateableFile((RTL_SRWLOCK *)a3, WideCharStr);
                    }
                  }
                }
                else
                {
                  SizeInBytes = CTemplateDownloader::AddTemplateToInMemoryCache(
                                  (RTL_SRWLOCK *)a3,
                                  WideCharStr,
                                  (const CHAR *)v13,
                                  v11);
                }
              }
            }
            else
            {
              SizeInBytes = -2147024882;
            }
            operator delete(v13);
          }
        }
      }
    }
    else
    {
      v5 = 1;
    }
  }
  return (unsigned int)SizeInBytes;
}
