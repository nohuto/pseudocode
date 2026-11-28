/*
 * XREFs of ?Mtc_GetImageStreamData@@YAJPEAUIStream@@KPEAPEAEPEAK@Z @ 0x1805132A0
 * Callers:
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z @ 0x180512C8C (-Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Mtc_GetImageStreamData(struct IStream *a1, __int64 a2, unsigned __int8 **a3, unsigned int *a4)
{
  void *v7; // rcx
  int v8; // ebx
  unsigned int v9; // esi
  unsigned __int8 *v10; // rdi
  int v11; // eax
  int v13; // [rsp+20h] [rbp-98h] BYREF
  void *v14; // [rsp+28h] [rbp-90h] BYREF
  _BYTE v15[16]; // [rsp+30h] [rbp-88h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-78h]
  int v17; // [rsp+44h] [rbp-74h]

  *a3 = 0LL;
  *a4 = 0;
  v8 = ((__int64 (__fastcall *)(struct IStream *, _BYTE *, __int64))a1->Stat)(a1, v15, 1LL);
  if ( v8 >= 0 )
  {
    v8 = -2147024883;
    if ( !v17 )
    {
      v9 = v16;
      if ( v16 < 0x100000 )
      {
        v8 = CTCoAllocPolicy::Alloc(v7, 1, v16, &v14);
        if ( v8 >= 0 )
        {
          v8 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, _QWORD, _QWORD))a1->Seek)(a1, 0LL, 0LL, 0LL);
          if ( v8 < 0 )
          {
            v10 = (unsigned __int8 *)v14;
            goto LABEL_12;
          }
          v10 = (unsigned __int8 *)v14;
          v11 = ((__int64 (__fastcall *)(struct IStream *, void *, _QWORD, int *))a1->Read)(a1, v14, v9, &v13);
          v8 = v11;
          if ( v11 )
          {
            if ( v11 < 0 )
              goto LABEL_12;
          }
          else if ( v13 == v9 )
          {
            *a3 = v10;
            v10 = 0LL;
            *a4 = v9;
LABEL_12:
            CoTaskMemFree(v10);
            return (unsigned int)v8;
          }
          v8 = -2147418113;
          goto LABEL_12;
        }
      }
    }
  }
  return (unsigned int)v8;
}
