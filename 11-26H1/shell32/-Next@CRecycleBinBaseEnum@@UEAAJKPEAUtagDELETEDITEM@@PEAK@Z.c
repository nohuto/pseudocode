/*
 * XREFs of ?Next@CRecycleBinBaseEnum@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z @ 0x1801D9CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x18002A070 (-GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z.c)
 *     ?NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z @ 0x18002A95C (-NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

int __fastcall CRecycleBinBaseEnum::Next(
        CRecycleBinBaseEnum *this,
        __int64 a2,
        struct tagDELETEDITEM *a3,
        unsigned int *a4)
{
  int result; // eax
  struct _WIN32_FIND_DATAW v8; // [rsp+20h] [rbp-278h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( (*((_BYTE *)this + 24) & 0x40) == 0 )
    return 1;
  result = -2147024809;
  if ( a3 )
  {
    result = 0;
    while ( result >= 0 )
    {
      memset_0(&v8, 0, sizeof(v8));
      result = CRecycleBinBaseEnum::NextItem(this, 1, &v8);
      if ( result < 0 )
      {
        if ( result == -2147024878 )
          return 1;
      }
      else
      {
        result = CRecycleBinBase::GetFileData(*((PCWSTR **)this + 2), v8.cFileName, a3);
        if ( result >= 0 )
        {
          if ( a4 )
            *a4 = 1;
          return result;
        }
        result = 1;
      }
    }
  }
  return result;
}
