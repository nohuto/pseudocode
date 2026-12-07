/*
 * XREFs of ?ReadData@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBG1KPEAPEAXPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

LSTATUS __fastcall VirtualDesktopRegistryHelpers::ReadData(
        VirtualDesktopRegistryHelpers *this,
        unsigned __int8 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        void **pdwType,
        unsigned __int64 *pvData)
{
  void **v7; // rdi
  unsigned __int64 *v9; // rsi
  HKEY v11; // r12
  LSTATUS result; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  unsigned __int64 *v15; // rbx
  unsigned __int32 ValueW; // eax
  unsigned __int64 v17; // rax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  DWORD pcbData; // [rsp+78h] [rbp+38h] BYREF

  v7 = pdwType;
  v9 = pvData;
  *pdwType = 0LL;
  *v9 = 0LL;
  if ( a2 )
  {
    if ( *((_QWORD *)this + 3) )
    {
      goto LABEL_3;
    }
LABEL_7:
    v13 = -2147024894;
    v14 = 62LL;
    goto LABEL_8;
  }
  if ( !*((_QWORD *)this + 2) )
  {
    goto LABEL_7;
  }
LABEL_3:
  LODWORD(pdwType) = 0;
  pcbData = 0;
  v11 = (HKEY)*((_QWORD *)this + a2 + 2);
  result = SHRegGetValueW(v11, a3, a4, 0xFFFF, (DWORD *)&pdwType, 0LL, &pcbData);
  if ( !result )
  {
    if ( (_DWORD)pdwType == a5 )
    {
      pvData = (unsigned __int64 *)CoTaskMemAlloc(pcbData);
      v15 = pvData;
      if ( !pvData )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          73LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
          (const char *)0x8007000ELL);
        CoTaskMemFree(0LL);
        return -2147024882;
      }
      ValueW = SHRegGetValueW(v11, a3, a4, 0xFFFF, 0LL, pvData, &pcbData);
      if ( ValueW )
      {
        v13 = wil::details::in1diag3::Return_Win32(
                retaddr,
                74LL,
                (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
                (const char *)ValueW);
      }
      else
      {
        v17 = pcbData;
        *v7 = v15;
        v13 = 0;
        *v9 = v17;
        pvData = 0LL;
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pvData);
      return v13;
    }
    v13 = -2147023267;
    v14 = 70LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
      (const char *)v13);
    return v13;
  }
  if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
