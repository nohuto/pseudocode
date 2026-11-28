/*
 * XREFs of ?_GetFileStat@CMemoryCachedImage@@IEAAJPEAUIStream@@_NPEAU_FILETIME@@PEAI@Z @ 0x1804BB408
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x18012CBC0 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CMemoryCachedImage::_GetFileStat(
        CMemoryCachedImage *this,
        struct IStream *a2,
        __int64 a3,
        struct _FILETIME *a4,
        unsigned int *a5)
{
  __int64 result; // rax
  _BYTE v7[16]; // [rsp+20h] [rbp-78h] BYREF
  unsigned int v8; // [rsp+30h] [rbp-68h]
  int v9; // [rsp+34h] [rbp-64h]
  struct _FILETIME v10; // [rsp+38h] [rbp-60h]

  result = ((__int64 (__fastcall *)(struct IStream *, _BYTE *, __int64))a2->lpVtbl->Stat)(a2, v7, 1LL);
  if ( (int)result >= 0 )
  {
    if ( v9 )
    {
      return 2147500037LL;
    }
    else
    {
      *a4 = v10;
      *a5 = v8;
    }
  }
  return result;
}
