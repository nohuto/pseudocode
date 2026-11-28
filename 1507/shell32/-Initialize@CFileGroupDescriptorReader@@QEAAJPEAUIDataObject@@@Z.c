/*
 * XREFs of ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x180480204
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18047F5D0 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z @ 0x180480B5C (-_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z.c)
 */

__int64 __fastcall CFileGroupDescriptorReader::Initialize(HGLOBAL *this, struct IDataObject *a2)
{
  unsigned __int16 v4; // ax
  LPVOID v5; // rax
  unsigned __int16 v6; // ax
  signed int DataWithAspectFallback; // edi
  unsigned int v8; // r10d
  _DWORD *v9; // rdx
  unsigned int v10; // r8d
  unsigned __int64 v11; // r9
  unsigned int v12; // ebp
  __int64 v13; // r14
  _WORD *v14; // rsi
  unsigned int i; // esi
  __int64 v16; // rbp
  char *v17; // rax
  const CHAR *v18; // rcx
  char *v19; // r14
  LPSTR v20; // r15
  HGLOBAL v21; // rcx

  v4 = RegisterClipboardFormatW(L"FileGroupDescriptorW");
  if ( CFileGroupDescriptorReader::_GetDataWithAspectFallback((CFileGroupDescriptorReader *)this, a2, v4) < 0 )
  {
    v6 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    DataWithAspectFallback = CFileGroupDescriptorReader::_GetDataWithAspectFallback(
                               (CFileGroupDescriptorReader *)this,
                               a2,
                               v6);
    if ( DataWithAspectFallback < 0 )
      goto LABEL_33;
    v5 = GlobalLock(this[1]);
    this[4] = v5;
  }
  else
  {
    v5 = GlobalLock(this[1]);
    this[3] = v5;
  }
  if ( !v5 )
  {
    DataWithAspectFallback = ResultFromKnownLastError();
    if ( DataWithAspectFallback < 0 )
      goto LABEL_33;
  }
  v8 = GlobalSize(this[1]);
  if ( v8 < 4 )
    goto LABEL_31;
  v9 = this[3];
  v10 = v9 ? *v9 : *(_DWORD *)this[4];
  if ( !v10 )
    goto LABEL_31;
  v11 = v10 * (unsigned __int64)(v9 != 0LL ? 592 : 332);
  if ( v11 <= 0xFFFFFFFF && (unsigned int)v11 < 0xFFFFFFFC )
  {
    if ( (int)v11 + 4 <= v8 )
    {
      DataWithAspectFallback = 0;
      if ( v9 )
      {
        v12 = 0;
        if ( *v9 )
        {
          do
          {
            v13 = 592LL * v12;
            v14 = (char *)this[3] + v13 + 76;
            if ( *v14 == 47 )
              memmove((char *)this[3] + v13 + 76, v14 + 1, 0x206uLL);
            while ( *v14 )
            {
              if ( *v14 == 47 )
                *v14 = 92;
              ++v14;
            }
            ++v12;
            *(_WORD *)((char *)this[3] + v13 + 594) = 0;
          }
          while ( v12 < *(_DWORD *)this[3] );
        }
      }
      else
      {
        for ( i = 0; i < *(_DWORD *)this[4]; *((_BYTE *)this[4] + v16 + 335) = 0 )
        {
          v16 = 332LL * i;
          v17 = (char *)this[4];
          v18 = &v17[v16 + 76];
          if ( *v18 == 47 )
          {
            v19 = (char *)this[4];
            v20 = &v17[v16 + 77];
            if ( CharNextA(v18) == v20 )
              memmove(&v19[v16 + 76], v20, 0x103uLL);
          }
          ++i;
        }
      }
      return (unsigned int)DataWithAspectFallback;
    }
LABEL_31:
    DataWithAspectFallback = -2147221398;
    goto LABEL_33;
  }
  DataWithAspectFallback = -2147024362;
LABEL_33:
  if ( *(_DWORD *)this == 1 )
  {
    v21 = this[1];
    if ( v21 )
      GlobalUnlock(v21);
  }
  ReleaseStgMedium((LPSTGMEDIUM)this);
  *this = 0LL;
  this[1] = 0LL;
  this[2] = 0LL;
  this[3] = 0LL;
  this[4] = 0LL;
  return (unsigned int)DataWithAspectFallback;
}
