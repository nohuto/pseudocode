/*
 * XREFs of WmipIncludeStaticNames
 * Callers:
 *     WmipProcessEvent
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     memmove
 *     RtlStringCbCatW
 *     RtlStringCbCopyW
 *     RtlStringCbPrintfW
 *     WmipAlign
 *     WmipFindGEByGuid
 *     WmipInsertStaticNames
 *     WmipReferenceEntry
 *     WmipStaticInstanceNameSize
 *     WmipUnreferenceEntry
 */

unsigned int *__fastcall WmipIncludeStaticNames(unsigned int *Src, unsigned int a2)
{
  __int64 v4; // rsi
  volatile signed __int64 *GEByGuid; // rbx
  unsigned int v6; // ebp
  ULONG_PTR i; // rcx
  int v8; // ecx
  __int64 v9; // rax
  __int64 v10; // r12
  const wchar_t *v11; // r12
  __int64 v12; // rbp
  __int64 v13; // rax
  int v14; // eax
  int v15; // r13d
  unsigned int v16; // r14d
  unsigned int *v17; // rax
  unsigned int *v18; // rbx
  int v19; // eax
  __int64 v20; // rdi
  unsigned int v21; // r14d
  size_t v22; // rdx
  __int64 v24; // rax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // ebp
  unsigned int *Pool2; // rax
  unsigned int v29; // [rsp+30h] [rbp-58h] BYREF
  wchar_t pszDest[8]; // [rsp+38h] [rbp-50h] BYREF

  v4 = 0LL;
  if ( (Src[11] & 7) != 0 )
  {
    GEByGuid = WmipFindGEByGuid((_QWORD *)Src + 3, 0);
    if ( GEByGuid )
    {
      v6 = Src[1];
      KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
      for ( i = *((_QWORD *)GEByGuid + 7); (volatile signed __int64 *)i != GEByGuid + 7; i = *(_QWORD *)i )
      {
        if ( *(_DWORD *)(i + 80) == v6 )
        {
          v4 = i;
          WmipReferenceEntry(i);
          break;
        }
      }
      KeReleaseMutex(&WmipSMMutex, 0);
      WmipUnreferenceEntry((__int64)&WmipGEChunkInfo, GEByGuid);
      if ( v4 )
      {
        v8 = *(_DWORD *)(v4 + 16);
        if ( (v8 & 3) != 0 )
        {
          if ( (Src[11] & 1) != 0 )
          {
            v29 = a2;
            if ( WmipAlign(4, &v29) )
            {
              v26 = WmipStaticInstanceNameSize(v4);
              if ( v26 <= -1 - v29 )
              {
                v27 = v26 + v29;
                Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, v26 + v29, 'pimW');
                v18 = Pool2;
                if ( Pool2 )
                {
                  memmove(Pool2, Src, *Src);
                  WmipInsertStaticNames(v18, v27, v4);
LABEL_25:
                  WmipUnreferenceEntry((__int64)&WmipISChunkInfo, (volatile signed __int64 *)v4);
                  return v18;
                }
              }
            }
          }
          else
          {
            v9 = Src[13];
            v29 = v9;
            if ( (unsigned int)v9 < *(_DWORD *)(v4 + 72) )
            {
              v10 = *(_QWORD *)(v4 + 88);
              if ( (v8 & 2) != 0 )
              {
                v11 = *(const wchar_t **)(v10 + 8 * v9);
                v12 = -1LL;
                v24 = -1LL;
                do
                {
                  ++v24;
                }
                while ( v11[v24] );
                v14 = v24 + 2;
              }
              else
              {
                v11 = (const wchar_t *)(v10 + 4);
                v12 = -1LL;
                v13 = -1LL;
                do
                {
                  ++v13;
                }
                while ( v11[v13] );
                v14 = v13 + 8;
              }
              if ( a2 + 1 >= a2 )
              {
                v15 = 2 * v14;
                v16 = (a2 + 1) & 0xFFFFFFFE;
                if ( 2 * v14 <= ~v16 )
                {
                  v17 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, v16 + v15, 'pimW');
                  v18 = v17;
                  if ( v17 )
                  {
                    memmove(v17, Src, *Src);
                    v18[12] = v16;
                    *v18 = v16 + v15;
                    v19 = *(_DWORD *)(v4 + 16);
                    v20 = v16;
                    v21 = v15 - 2;
                    if ( (v19 & 2) != 0 )
                    {
                      *(_WORD *)((char *)v18 + v20) = v15 - 2;
                      RtlStringCbCopyW((NTSTRSAFE_PWSTR)((char *)v18 + v20 + 2), v21, v11);
                    }
                    else
                    {
                      if ( (v19 & 0x20000) != 0 )
                      {
                        v18[11] |= 0x10000u;
                      }
                      RtlStringCbPrintfW(pszDest, 0xEuLL, L"%d", **(_DWORD **)(v4 + 88) + v29);
                      RtlStringCbCopyW((NTSTRSAFE_PWSTR)((char *)v18 + v20 + 2), v21, v11);
                      RtlStringCbCatW((NTSTRSAFE_PWSTR)((char *)v18 + v20 + 2), v22, pszDest);
                      do
                      {
                        ++v12;
                      }
                      while ( *(_WORD *)((char *)v18 + 2 * v12 + v20 + 2) );
                      *(_WORD *)((char *)v18 + v20) = 2 * v12 + 2;
                    }
                    goto LABEL_25;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v25 = Src[11];
  if ( (v25 & 1) != 0 && a2 >= 0x3C )
  {
    Src[14] = 0;
  }
  else if ( (v25 & 6) != 0 && a2 >= 0x34 )
  {
    Src[12] = 0;
  }
  v18 = Src;
  if ( v4 )
  {
    goto LABEL_25;
  }
  return v18;
}
