/*
 * XREFs of DrvDbRegisterDatabase
 * Callers:
 *     PiDrvDbRegisterNode
 * Callees:
 *     DrvDbCreateDatabaseNode
 *     DrvDbFindDatabaseNode
 */

__int64 __fastcall DrvDbRegisterDatabase(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        __int64 a4,
        const WCHAR *a5,
        char a6,
        UNICODE_STRING *a7,
        wchar_t *a8)
{
  __int64 v8; // rsi
  const UNICODE_STRING *v10; // rdi
  __int64 result; // rax
  int v13; // ecx
  const UNICODE_STRING *v14; // [rsp+80h] [rbp+8h] BYREF

  v8 = PiDrvDbCtx;
  v10 = 0LL;
  a7 = 0LL;
  v14 = 0LL;
  if ( (int)DrvDbFindDatabaseNode(PiDrvDbCtx, a2, (const UNICODE_STRING **)&a7) >= 0 )
  {
    return 0x40000000LL;
  }
  if ( a3 )
  {
    result = DrvDbFindDatabaseNode(v8, a3, &v14);
    if ( (int)result < 0 )
    {
      return result;
    }
    v10 = v14;
  }
  v13 = (a6 & 2) != 0 ? 0x10 : 0;
  if ( (a6 & 1) != 0 )
  {
    v13 = (a6 & 2) != 0 ? 48 : 32;
  }
  return DrvDbCreateDatabaseNode(v8, a2, (__int64)v10, 0, a5, v13, (__int64)PiDrvDbNodeActionCallback, a8, &a7);
}
