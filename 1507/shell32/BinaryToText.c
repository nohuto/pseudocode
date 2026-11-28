/*
 * XREFs of BinaryToText @ 0x180516038
 * Callers:
 *     ?GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z @ 0x18036103C (-GetMessagePayload@@YAJAEBU_GUID@@PEAUIObjectCollection@@W4HG_PUBLISHINGSERVICE_TYPE@@PEAPEAG@Z.c)
 *     SerializeLinkToText @ 0x18040CA98 (SerializeLinkToText.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B27E8 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall BinaryToText(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  unsigned int v4; // r14d
  int v5; // ebx
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  _WORD *v8; // rdi
  unsigned int v9; // ebp
  __int64 v10; // r13
  int v11; // esi
  unsigned int v12; // r15d
  unsigned __int8 *v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // ebp
  char v17; // al
  _QWORD *v18; // r12
  HLOCAL v19; // r13
  HLOCAL hMem; // [rsp+20h] [rbp-268h] BYREF
  __int64 v22; // [rsp+28h] [rbp-260h]
  _QWORD *v23; // [rsp+30h] [rbp-258h]
  int v24; // [rsp+38h] [rbp-250h] BYREF
  _BYTE v25[512]; // [rsp+40h] [rbp-248h] BYREF

  v23 = a4;
  v4 = a3;
  v5 = -2147024809;
  v22 = a2;
  if ( a2 && a4 )
  {
    *a4 = 0LL;
    v6 = 8LL * a3;
    if ( v6 > 0xFFFFFFFF )
      return (unsigned int)-2147024362;
    v7 = (unsigned int)(v6 + 4);
    if ( (unsigned int)v7 < (unsigned int)v6 )
    {
      return (unsigned int)-2147024362;
    }
    else
    {
      v5 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v7, 64, (unsigned int)v7 / 6 + 1, &hMem);
      if ( v5 >= 0 )
      {
        v8 = hMem;
        v9 = 0;
        v10 = v22;
        v11 = 0;
        do
        {
          if ( !v4 )
            break;
          v12 = v4;
          if ( v4 > 0x200 )
            v12 = 512;
          v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *, _QWORD, int *))(*(_QWORD *)v10 + 24LL))(v10, v25, v12, &v24);
          if ( v5 >= 0 )
          {
            if ( v12 == v24 )
            {
              v13 = v25;
              v14 = v12;
              do
              {
                v15 = *v13 << v11;
                v11 += 2;
                v16 = v15 | v9;
                LOBYTE(v15) = v16;
                v9 = v16 >> 6;
                *v8++ = aAbcdefghijklmn_0[v15 & 0x3F];
                if ( v11 >= 6 )
                {
                  v17 = v9;
                  v9 >>= 6;
                  *v8++ = aAbcdefghijklmn_0[v17 & 0x3F];
                  v11 -= 6;
                }
                ++v13;
                --v14;
              }
              while ( v14 );
              v10 = v22;
            }
            else
            {
              v5 = -2147467259;
            }
          }
          v4 -= v12;
        }
        while ( v5 >= 0 );
        v18 = v23;
        v19 = hMem;
        if ( v5 < 0 )
        {
          LocalFree(hMem);
        }
        else
        {
          if ( v11 )
            *v8++ = aAbcdefghijklmn_0[v9 & 0x3F];
          *v8 = 0;
          *v18 = v19;
        }
      }
    }
  }
  return (unsigned int)v5;
}
