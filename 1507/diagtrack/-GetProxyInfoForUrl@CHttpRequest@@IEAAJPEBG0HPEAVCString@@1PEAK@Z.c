/*
 * XREFs of ?GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x1800C65F4
 * Callers:
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x1800C72C0 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 * Callees:
 *     ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x1800C67D0 (-DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800CF6BC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

__int64 __fastcall CHttpRequest::GetProxyInfoForUrl(
        CHttpRequest *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        struct CString *a5,
        struct CString *a6,
        unsigned int *a7)
{
  __int64 v10; // rdx
  int v11; // r12d
  DWORD TickCount; // ebx
  DWORD v13; // eax
  DWORD v14; // edi
  __int64 v15; // rbx
  const wchar_t *v16; // rbp
  unsigned int v17; // r14d
  wchar_t *v18; // rsi
  wchar_t *v19; // rbp

  if ( *(_QWORD *)a5 )
    **(_WORD **)a5 = 0;
  *((_DWORD *)a5 + 3) = 0;
  if ( *(_QWORD *)a6 )
    **(_WORD **)a6 = 0;
  *((_DWORD *)a6 + 3) = 0;
  *a7 = 0;
  v10 = *((_QWORD *)this + 107);
  if ( !v10 || (*(_BYTE *)(v10 + 24) & 1) == 0 )
    goto LABEL_10;
  v11 = CString::Copy(a5, *(const unsigned __int16 **)v10);
  if ( v11 >= 0 )
    v11 = CString::Copy(a6, *(const unsigned __int16 **)(*((_QWORD *)this + 107) + 8LL));
  *a7 = *(_DWORD *)(*((_QWORD *)this + 107) + 16LL);
  if ( v11 < 0 )
  {
LABEL_10:
    TickCount = GetTickCount();
    v11 = CHttpRequest::DiscoverProxyInfoForUrl(this, a2, a3, a4, a5, a6, a7);
    if ( v11 < 0 )
    {
      if ( *(_QWORD *)a5 )
        **(_WORD **)a5 = 0;
      *((_DWORD *)a5 + 3) = 0;
      if ( *(_QWORD *)a6 )
        **(_WORD **)a6 = 0;
      *((_DWORD *)a6 + 3) = 0;
      *a7 = 0;
    }
    else
    {
      v13 = GetTickCount();
      v14 = v13 - TickCount;
      if ( v13 < TickCount )
        --v14;
      v15 = *((_QWORD *)this + 107);
      *((_DWORD *)this + 72) = v14;
      if ( v15 )
      {
        v16 = *(const wchar_t **)a6;
        v17 = *a7;
        if ( !*(_QWORD *)a5 )
        {
          v18 = 0LL;
          goto LABEL_18;
        }
        v18 = _wcsdup(*(const wchar_t **)a5);
        if ( v18 )
        {
LABEL_18:
          if ( v16 )
          {
            v19 = _wcsdup(v16);
            if ( !v19 )
            {
              free(v18);
              return (unsigned int)v11;
            }
          }
          else
          {
            v19 = 0LL;
          }
          free(*(void **)v15);
          free(*(void **)(v15 + 8));
          memset_0((void *)v15, 0, 0x20uLL);
          *(_DWORD *)(v15 + 24) |= 1u;
          *(_QWORD *)v15 = v18;
          *(_QWORD *)(v15 + 8) = v19;
          *(_DWORD *)(v15 + 16) = v17;
          *(_DWORD *)(v15 + 20) = v14;
        }
      }
    }
  }
  return (unsigned int)v11;
}
