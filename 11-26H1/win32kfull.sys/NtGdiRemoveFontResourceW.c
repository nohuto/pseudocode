/*
 * XREFs of NtGdiRemoveFontResourceW
 * Callers:
 *     <none>
 * Callees:
 *     ?bCheckAndCapThePath@@YAHPEAGPEBGKK@Z
 *     ?GrepRemoveFontResource@@YAHPEBGKKKKPEAUtagDESIGNVECTOR@@K@Z
 *     ?ProbeAndReadDesignVector@@YAKPEAUtagDESIGNVECTOR@@0@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall NtGdiRemoveFontResourceW(
        WCHAR *a1,
        unsigned int a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        struct tagDESIGNVECTOR *a6)
{
  struct tagDESIGNVECTOR *v9; // rsi
  unsigned __int16 *v10; // rbx
  unsigned int v11; // edi
  unsigned int v12; // r15d
  struct tagDESIGNVECTOR v15; // [rsp+80h] [rbp-138h] BYREF
  unsigned __int16 v16[80]; // [rsp+D0h] [rbp-E8h] BYREF

  v9 = a6;
  v10 = 0LL;
  v11 = 0;
  memset_0(&v15, 0, sizeof(v15));
  v12 = 0;
  if ( a2 > 1 )
  {
    if ( a2 > 0x50 )
    {
      if ( a2 <= 0x1388000 )
      {
        v10 = (unsigned __int16 *)AllocFreeTmpBuffer(2 * a2);
      }
    }
    else
    {
      v10 = v16;
    }
    if ( v10 )
    {
      v11 = bCheckAndCapThePath(v10, a1, a2, a3);
    }
  }
  if ( v11 && a6 )
  {
    if ( (unsigned int)ProbeAndReadDesignVector(&v15, a6) )
    {
      if ( v15.dvNumAxes )
      {
        v9 = &v15;
        v12 = 4 * v15.dvNumAxes + 8;
      }
      else
      {
        v9 = 0LL;
      }
    }
    else
    {
      v11 = 0;
    }
  }
  if ( v11 )
  {
    v11 = GrepRemoveFontResource(v10, a2, a3, a4, a5, v9, v12);
  }
  if ( v10 && v10 != v16 )
  {
    FreeTmpBuffer((__int64)v10);
  }
  return v11;
}
