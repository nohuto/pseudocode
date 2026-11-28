/*
 * XREFs of SHConvertImageToUserTile @ 0x18054208C
 * Callers:
 *     SHSetUserPicturePath @ 0x18035DC70 (SHSetUserPicturePath.c)
 * Callees:
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     MakeDIBSection @ 0x180541BD0 (MakeDIBSection.c)
 *     SaveDIBSectionToFile @ 0x180541D94 (SaveDIBSectionToFile.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHConvertImageToUserTile(__int64 a1, const WCHAR *a2)
{
  HRESULT Error; // edi
  unsigned int v5; // ebx
  unsigned int v6; // esi
  unsigned int v7; // r8d
  unsigned int v8; // edx
  HBITMAP DIBSection; // rax
  __int64 v10; // rdx
  HBITMAP v11; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  __int64 *v14; // [rsp+70h] [rbp+30h] BYREF
  __int64 nNumber; // [rsp+78h] [rbp+38h] BYREF

  ppv = 0LL;
  Error = CoCreateInstance(&CLSID_ShellImageDataFactory, 0LL, 1u, &GUID_9be8ed5c_edab_4d75_90f3_bd5bdbb21c82, &ppv);
  if ( Error >= 0 )
  {
    v14 = 0LL;
    Error = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 **))(*(_QWORD *)ppv + 32LL))(ppv, a1, &v14);
    if ( Error >= 0 )
    {
      Error = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD))(*v14 + 24))(v14, 0LL, 0LL, 0LL);
      if ( Error >= 0 )
      {
        nNumber = 0LL;
        v5 = 126;
        v6 = 126;
        if ( (*(int (__fastcall **)(__int64 *, __int64 *))(*v14 + 144))(v14, &nNumber) >= 0 )
        {
          if ( (int)nNumber <= SHIDWORD(nNumber) )
          {
            if ( (int)nNumber < SHIDWORD(nNumber) )
            {
              if ( (unsigned int)nNumber <= 0x7E )
                v5 = nNumber;
              v6 = MulDiv(v5, SHIDWORD(nNumber), nNumber);
            }
          }
          else
          {
            if ( HIDWORD(nNumber) <= 0x7E )
              v6 = HIDWORD(nNumber);
            v5 = MulDiv(v6, nNumber, SHIDWORD(nNumber));
          }
        }
        (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64))(*v14 + 192))(v14, v5, v6, 7LL);
        if ( v5 <= v6 )
        {
          v8 = 0;
          v7 = (v6 - v5) >> 1;
        }
        else
        {
          v7 = 0;
          v8 = (v5 - v6) >> 1;
          v5 = v6;
        }
        DIBSection = MakeDIBSection(v14, v8, v7, v5, v5);
        v11 = DIBSection;
        if ( DIBSection )
        {
          if ( !(unsigned int)SaveDIBSectionToFile(DIBSection, v10, a2) )
            Error = ResultFromLastError();
          DeleteObject(v11);
        }
        else
        {
          Error = -2147467259;
        }
      }
      (*(void (__fastcall **)(__int64 *))(*v14 + 16))(v14);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Error;
}
