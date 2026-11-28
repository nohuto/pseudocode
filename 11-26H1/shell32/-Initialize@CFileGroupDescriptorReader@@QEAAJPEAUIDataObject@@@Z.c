/*
 * XREFs of ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x1804CEB2C
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804CD69C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?ULongLongToUInt@@YAJ_KPEAI@Z @ 0x180162548 (-ULongLongToUInt@@YAJ_KPEAI@Z.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 *     ?_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z @ 0x1804CF830 (-_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_567776571@@@details@wil@@QEAA_NXZ @ 0x1804CFD00 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_567776571@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CFileGroupDescriptorReader::Initialize(HGLOBAL *this, struct IDataObject *a2)
{
  unsigned __int16 v4; // ax
  LPVOID v5; // rax
  signed int DataWithAspectFallback; // edi
  unsigned int *v7; // r9
  unsigned int *v8; // rcx
  unsigned int v9; // r8d
  _DWORD *v10; // r9
  unsigned int v11; // r10d
  unsigned int v12; // r14d
  char IsEnabled; // al
  __int64 v14; // rbp
  char *v15; // rcx
  char *v16; // rax
  char *v17; // rsi
  unsigned __int16 v18; // ax
  char *v19; // rsi
  unsigned int i; // ebp
  char v21; // al
  _BYTE *v22; // r14
  __int64 v23; // rsi
  char *v24; // r14
  const CHAR *v25; // rcx
  const CHAR *v26; // rcx
  HGLOBAL v27; // rcx
  unsigned int v29; // [rsp+60h] [rbp+18h] BYREF

  v4 = RegisterClipboardFormatW(L"FileGroupDescriptorW");
  if ( (int)CFileGroupDescriptorReader::_GetDataWithAspectFallback((CFileGroupDescriptorReader *)this, a2, v4) < 0 )
  {
    v18 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    DataWithAspectFallback = CFileGroupDescriptorReader::_GetDataWithAspectFallback(
                               (CFileGroupDescriptorReader *)this,
                               a2,
                               v18);
    if ( DataWithAspectFallback < 0 )
      goto LABEL_46;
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
      goto LABEL_46;
  }
  if ( (unsigned int)GlobalSize(this[1]) >= 4 )
  {
    v7 = (unsigned int *)this[3];
    v8 = v7;
    if ( !v7 )
      v8 = (unsigned int *)this[4];
    v9 = *v8;
    if ( *v8 )
    {
      v29 = 0;
      DataWithAspectFallback = ULongLongToUInt(
                                 ((((unsigned __int128)-(__int128)(unsigned __int64)v7 >> 64) & 0x104) + 332) * v9,
                                 &v29);
      if ( DataWithAspectFallback < 0 )
        goto LABEL_46;
      if ( v29 >= 0xFFFFFFFC )
      {
        DataWithAspectFallback = -2147024362;
        goto LABEL_46;
      }
      if ( v29 + 4 <= v11 )
      {
        DataWithAspectFallback = 0;
        if ( v10 )
        {
          v12 = 0;
          if ( *v10 )
          {
            do
            {
              IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_567776571>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_567776571>::GetImpl'::`2'::impl);
              v14 = 592LL * v12;
              v15 = (char *)this[3];
              if ( IsEnabled )
              {
                *(_WORD *)&v15[v14 + 594] = 0;
                v16 = (char *)this[3];
                v17 = &v16[v14 + 76];
                if ( *(_WORD *)v17 == 47 )
                  memmove_0(&v16[v14 + 76], &v16[v14 + 78], 0x206uLL);
                while ( *(_WORD *)v17 )
                {
                  if ( *(_WORD *)v17 == 47 )
                    *(_WORD *)v17 = 92;
                  v17 += 2;
                }
              }
              else
              {
                v19 = &v15[v14 + 76];
                if ( *(_WORD *)v19 == 47 )
                  memmove_0(&v15[v14 + 76], &v15[v14 + 78], 0x206uLL);
                while ( *(_WORD *)v19 )
                {
                  if ( *(_WORD *)v19 == 47 )
                    *(_WORD *)v19 = 92;
                  v19 += 2;
                }
                *(_WORD *)((char *)this[3] + v14 + 594) = 0;
              }
              ++v12;
            }
            while ( v12 < *(_DWORD *)this[3] );
          }
        }
        else
        {
          for ( i = 0; i < *(_DWORD *)this[4]; ++i )
          {
            v21 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_567776571>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_567776571>::GetImpl'::`2'::impl);
            v22 = this[4];
            v23 = 332LL * i;
            if ( v21 )
            {
              v22[v23 + 335] = 0;
              v24 = (char *)this[4];
              v25 = &v24[v23 + 76];
              if ( *v25 == 47 && CharNextA(v25) == &v24[v23 + 77] )
                memmove_0((char *)this[4] + v23 + 76, (char *)this[4] + v23 + 77, 0x103uLL);
            }
            else
            {
              v26 = &v22[v23 + 76];
              if ( *v26 == 47 && CharNextA(v26) == &v22[v23 + 77] )
                memmove_0((char *)this[4] + v23 + 76, (char *)this[4] + v23 + 77, 0x103uLL);
              *((_BYTE *)this[4] + v23 + 335) = 0;
            }
          }
        }
        return (unsigned int)DataWithAspectFallback;
      }
    }
  }
  DataWithAspectFallback = -2147221398;
LABEL_46:
  if ( *(_DWORD *)this == 1 )
  {
    v27 = this[1];
    if ( v27 )
      GlobalUnlock(v27);
  }
  ReleaseStgMedium((LPSTGMEDIUM)this);
  *(_OWORD *)this = 0LL;
  this[2] = 0LL;
  this[3] = 0LL;
  this[4] = 0LL;
  return (unsigned int)DataWithAspectFallback;
}
