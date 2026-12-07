/*
 * XREFs of TrimBGRMapCache
 * Callers:
 *     AddBGRMapCache
 *     FindBGRMapCache
 * Callees:
 *     memmove
 */

__int64 TrimBGRMapCache()
{
  unsigned int v0; // esi
  __int64 v1; // rbx
  int v2; // r14d
  unsigned __int64 v3; // rdi
  _OWORD *v4; // rbp
  int v5; // ecx

  v0 = 0;
  v1 = *(_QWORD *)(W32GetSessionState() + 112);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v1 + 24));
  v2 = *(_DWORD *)(v1 + 56);
  if ( v2 > 5 && *(_DWORD *)(v1 + 64) )
  {
    v3 = *(_QWORD *)(v1 + 48);
    v0 = *(_DWORD *)(v1 + 56);
    v4 = (_OWORD *)v3;
    do
    {
      --v2;
      if ( *(int *)(v1 + 56) <= 5 )
      {
        break;
      }
      if ( *(_DWORD *)(v3 + 8) )
      {
        if ( v4 != (_OWORD *)v3 )
        {
          *v4 = *(_OWORD *)v3;
        }
        ++v4;
      }
      else
      {
        EngFreeMem(*(PVOID *)v3);
        --*(_DWORD *)(v1 + 56);
        --*(_DWORD *)(v1 + 64);
      }
      v3 += 16LL;
    }
    while ( v2 );
    if ( v0 != *(_DWORD *)(v1 + 56) )
    {
      if ( v3 > (unsigned __int64)v4 )
      {
        v5 = *(_DWORD *)(v1 + 48) + 16 * v0 - v3;
        if ( v5 > 0 )
        {
          memmove(v4, (const void *)v3, v5);
        }
      }
      v0 -= *(_DWORD *)(v1 + 56);
    }
  }
  EngReleaseSemaphore(*(HSEMAPHORE *)(v1 + 24));
  return v0;
}
