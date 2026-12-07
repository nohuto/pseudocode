/*
 * XREFs of ?GetAnimationDuration@@YAJHHPEAK@Z
 * Callers:
 *     ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall GetAnimationDuration(unsigned int a1, int a2, unsigned int *a3)
{
  int ThemeHandle; // ebx
  unsigned int v5; // edi
  unsigned int v6; // r14d
  _DWORD *v7; // rsi
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+28h] [rbp-20h]
  unsigned int v11; // [rsp+80h] [rbp+38h] BYREF
  unsigned __int64 v12; // [rsp+88h] [rbp+40h] BYREF
  int v13; // [rsp+90h] [rbp+48h] BYREF
  __int64 v14; // [rsp+98h] [rbp+50h] BYREF

  LODWORD(v12) = a2;
  v11 = a1;
  *a3 = 0;
  v14 = 0LL;
  ThemeHandle = GetThemeHandle((__int64)L"animations", (__int64)&v14);
  if ( ThemeHandle >= 0 )
  {
    LODWORD(v9) = 4;
    v11 = 0;
    v13 = 0;
    ThemeHandle = GetThemeAnimationProperty(v14, 83LL, 1LL, 1LL, (__int64)&v11, v9, (__int64)&v13);
    if ( ThemeHandle >= 0 )
    {
      v5 = 0;
      v6 = 0;
      if ( v11 )
      {
        while ( ThemeHandle >= 0 )
        {
          LODWORD(v10) = 0;
          LODWORD(v12) = 0;
          ThemeHandle = GetThemeAnimationTransform(v14, 83LL, 1LL, v6, 0LL, v10, (__int64)&v12);
          if ( ThemeHandle == -2147024662 )
          {
            v7 = operator new[]((unsigned int)v12, (const struct std::nothrow_t *)&std::nothrow);
            if ( v7 )
            {
              LODWORD(v10) = v12;
              ThemeHandle = GetThemeAnimationTransform(v14, 83LL, 1LL, v6, (__int64)v7, v10, (__int64)&v12);
              if ( ThemeHandle >= 0 )
              {
                if ( v6 )
                {
                  if ( v5 <= v7[3] + v7[2] )
                  {
                    v5 = v7[3] + v7[2];
                  }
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
          if ( ++v6 >= v11 )
          {
            if ( ThemeHandle < 0 )
            {
              return (unsigned int)ThemeHandle;
            }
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
