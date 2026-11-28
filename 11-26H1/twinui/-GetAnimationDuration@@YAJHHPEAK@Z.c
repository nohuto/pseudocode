/*
 * XREFs of ?GetAnimationDuration@@YAJHHPEAK@Z @ 0x180382680
 * Callers:
 *     ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1802F3710 (-ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108588 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall GetAnimationDuration(unsigned int a1, int a2, unsigned int *a3)
{
  int ThemeHandle; // ebx
  unsigned int v5; // edi
  unsigned int v6; // r14d
  _DWORD *v7; // rsi
  unsigned int v9; // [rsp+80h] [rbp+38h] BYREF
  unsigned __int64 v10; // [rsp+88h] [rbp+40h] BYREF
  int v11; // [rsp+90h] [rbp+48h] BYREF
  __int64 v12; // [rsp+98h] [rbp+50h] BYREF

  LODWORD(v10) = a2;
  v9 = a1;
  *a3 = 0;
  v12 = 0LL;
  ThemeHandle = GetThemeHandle(L"animations", &v12);
  if ( ThemeHandle >= 0 )
  {
    v9 = 0;
    v11 = 0;
    ThemeHandle = GetThemeAnimationProperty(v12, 83LL, 1LL, 1LL, &v9, 4, &v11);
    if ( ThemeHandle >= 0 )
    {
      v5 = 0;
      v6 = 0;
      if ( v9 )
      {
        while ( ThemeHandle >= 0 )
        {
          LODWORD(v10) = 0;
          ThemeHandle = GetThemeAnimationTransform(v12, 83LL, 1LL, v6, 0LL, 0, &v10);
          if ( ThemeHandle == -2147024662 )
          {
            v7 = operator new[]((unsigned int)v10, (const struct std::nothrow_t *)&std::nothrow);
            if ( v7 )
            {
              ThemeHandle = GetThemeAnimationTransform(v12, 83LL, 1LL, v6, v7, v10, &v10);
              if ( ThemeHandle >= 0 )
              {
                if ( v6 )
                {
                  if ( v5 <= v7[3] + v7[2] )
                    v5 = v7[3] + v7[2];
                }
                else
                {
                  v5 = v7[2] + v7[3];
                }
              }
              operator delete(v7);
            }
            else
            {
              ThemeHandle = -2147024882;
            }
          }
          if ( ++v6 >= v9 )
          {
            if ( ThemeHandle < 0 )
              return (unsigned int)ThemeHandle;
            goto LABEL_16;
          }
        }
      }
      else
      {
LABEL_16:
        *a3 = v5;
      }
    }
  }
  return (unsigned int)ThemeHandle;
}
