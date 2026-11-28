/*
 * XREFs of ?BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z @ 0x1803E2484
 * Callers:
 *     ?GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z @ 0x1803E3554 (-GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180084028 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?ULongLongToULong@@YAJ_KPEAK@Z @ 0x180151510 (-ULongLongToULong@@YAJ_KPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BinaryToText(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  unsigned int v4; // esi
  int v6; // ebx
  __int64 v7; // rcx
  HLOCAL v8; // r12
  unsigned int v9; // r13d
  int v10; // ebp
  _WORD *v11; // rdi
  unsigned int v12; // r14d
  __int64 v13; // r8
  unsigned int v14; // r13d
  unsigned int v15; // ecx
  int v16; // eax
  __int64 v17; // rcx
  HLOCAL hMem; // [rsp+30h] [rbp-268h] BYREF
  __int64 v20; // [rsp+38h] [rbp-260h]
  unsigned int v21[4]; // [rsp+40h] [rbp-258h] BYREF
  _BYTE v22[512]; // [rsp+50h] [rbp-248h] BYREF

  v4 = a3;
  v20 = a2;
  v6 = -2147024809;
  if ( a2 )
  {
    if ( a4 )
    {
      *a4 = 0LL;
      v21[0] = 0;
      v6 = ULongLongToULong(8LL * a3, v21);
      if ( v6 >= 0 )
      {
        v7 = v21[0] + 4;
        if ( (unsigned int)v7 < v21[0] )
        {
          return (unsigned int)-2147024362;
        }
        else
        {
          hMem = 0LL;
          v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v7, 64, (unsigned int)v7 / 6 + 1, &hMem);
          if ( v6 >= 0 )
          {
            v8 = hMem;
            v9 = 0;
            v10 = 0;
            v11 = hMem;
            while ( v4 )
            {
              v21[0] = 0;
              v12 = v4;
              if ( v4 > 0x200 )
                v12 = 512;
              v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *, _QWORD, unsigned int *))(*(_QWORD *)v20 + 24LL))(
                     v20,
                     v22,
                     v12,
                     v21);
              if ( v6 < 0 )
                goto LABEL_20;
              if ( v12 != v21[0] )
              {
                v6 = -2147467259;
LABEL_20:
                LocalFree(v8);
                return (unsigned int)v6;
              }
              v13 = 0LL;
              do
              {
                v14 = v9 | ((unsigned __int8)v22[v13] << v10);
                v15 = v14 >> 6;
                *v11 = c_aAlphabet64[v14 & 0x3F];
                if ( v10 + 2 < 6 )
                {
                  v9 = v14 >> 6;
                  v17 = 2LL;
                  v16 = 2;
                }
                else
                {
                  v9 = v14 >> 12;
                  v11[1] = c_aAlphabet64[v15 & 0x3F];
                  v16 = -4;
                  v17 = 4LL;
                }
                v11 = (_WORD *)((char *)v11 + v17);
                v10 += v16;
                v13 = (unsigned int)(v13 + 1);
              }
              while ( (unsigned int)v13 < v12 );
              v8 = hMem;
              v4 -= v12;
            }
            if ( v10 )
              *v11++ = c_aAlphabet64[v9 & 0x3F];
            *v11 = 0;
            *a4 = v8;
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
