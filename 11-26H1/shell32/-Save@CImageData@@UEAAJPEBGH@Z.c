/*
 * XREFs of ?Save@CImageData@@UEAAJPEBGH@Z @ 0x180456300
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180117B50 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x18011841C (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DiscardEdit@CImageData@@UEAAJXZ @ 0x1804559A0 (-DiscardEdit@CImageData@@UEAAJXZ.c)
 *     ?_GetDataFormatFromPath@CEncoderInfo@@IEAAJPEBGPEAU_GUID@@@Z @ 0x1804568C8 (-_GetDataFormatFromPath@CEncoderInfo@@IEAAJPEBGPEAU_GUID@@@Z.c)
 *     ?_MakeTempFile@CImageData@@AEAAJPEAG@Z @ 0x180456A8C (-_MakeTempFile@CImageData@@AEAAJPEAG@Z.c)
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x180456D58 (-_ReplaceFile@CImageData@@AEAAJPEBG@Z.c)
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x180456F38 (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 *     IsSameFile @ 0x1804CC288 (IsSameFile.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImageData::Save(CImageData *this, unsigned __int16 *a2)
{
  CImageData *v2; // r15
  __int64 v5; // rdx
  HRESULT v6; // ebx
  char *v7; // rsi
  unsigned __int16 *v8; // rdx
  int v9; // r14d
  int TempFile; // eax
  void (__fastcall ***v11)(_QWORD, __int64); // rcx
  __int64 v12; // rbx
  unsigned int v13; // esi
  int v14; // eax
  struct _GUID v16; // [rsp+30h] [rbp-268h] BYREF
  IStream *ppstm; // [rsp+40h] [rbp-258h] BYREF
  WCHAR FileName[264]; // [rsp+50h] [rbp-248h] BYREF

  v2 = (CImageData *)((char *)this - 8);
  v6 = CImageData::_EnsureImage((CImageData *)((char *)this - 8));
  if ( v6 < 0 )
    return (unsigned int)v6;
  v7 = (char *)this + 64;
  if ( !v5 && !*(_WORD *)(*(_QWORD *)v7 + 40LL) )
    return (unsigned int)-2147024773;
  v8 = (unsigned __int16 *)(*(_QWORD *)v7 + 40LL);
  v16 = *(struct _GUID *)((char *)this + 136);
  if ( *v8 && (!a2 || !(unsigned int)IsSameFile(a2, v8)) )
  {
    v9 = 1;
    TempFile = CImageData::_MakeTempFile(v2, FileName);
    a2 = FileName;
    goto LABEL_11;
  }
  v9 = 0;
  if ( !*((_QWORD *)this + 21) )
  {
    TempFile = CEncoderInfo::_GetDataFormatFromPath((CImageData *)((char *)this + 24), a2, &v16);
LABEL_11:
    v6 = TempFile;
    if ( TempFile < 0 )
      return (unsigned int)v6;
  }
  ppstm = 0LL;
  v6 = SHCreateStreamOnFileEx(a2, 0x1001u, v9 != 0 ? 0x106 : 0, 1, 0LL, &ppstm);
  if ( v6 < 0 )
    goto LABEL_24;
  v6 = CImageData::_SaveImages(v2, ppstm, &v16);
  ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
  if ( v6 < 0 )
    goto LABEL_24;
  if ( !v9 )
    return (unsigned int)v6;
  v6 = CImageData::_ReplaceFile(v2, FileName);
  if ( v6 < 0 )
  {
LABEL_25:
    DeleteFileW(FileName);
    return (unsigned int)v6;
  }
  CImageData::DiscardEdit(v2);
  v11 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 12);
  if ( v11 )
    (**v11)(v11, 1LL);
  v12 = *(_QWORD *)v7;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 19) = 0;
  if ( *(_WORD *)(v12 + 40) )
  {
    SafeRelease<IUpdatableItemSet>((__int64 *)(v12 + 8));
    if ( *(_DWORD *)(v12 + 560) )
      *(_QWORD *)(v12 + 32) = 0LL;
  }
  v13 = *((_DWORD *)this + 39);
  v14 = CImageData::Decode(v2, *((_DWORD *)this + 20), *((_DWORD *)this + 21), *((_DWORD *)this + 22));
  v6 = v14;
  if ( v13 < *((_DWORD *)this + 38) )
    *((_DWORD *)this + 39) = v13;
  if ( v14 < 0 )
  {
LABEL_24:
    if ( !v9 )
      return (unsigned int)v6;
    goto LABEL_25;
  }
  return (unsigned int)v6;
}
