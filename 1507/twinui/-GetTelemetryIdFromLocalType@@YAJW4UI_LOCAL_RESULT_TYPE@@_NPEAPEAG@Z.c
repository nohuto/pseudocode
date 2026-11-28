/*
 * XREFs of ?GetTelemetryIdFromLocalType@@YAJW4UI_LOCAL_RESULT_TYPE@@_NPEAPEAG@Z @ 0x180540C88
 * Callers:
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180220CEC (-SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArra.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall GetTelemetryIdFromLocalType(int a1, __int64 a2, _QWORD *a3)
{
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ebx
  const wchar_t *v10; // rdx
  __int64 v11; // rax
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]

  *a3 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( a1 )
  {
    v4 = a1 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( v7 )
          {
            v8 = v7 - 2;
            if ( v8 )
            {
              if ( v8 != 1 )
              {
                v9 = -2147024809;
                goto LABEL_18;
              }
              v10 = L"Charm.Local,15.1";
            }
            else
            {
              v10 = L"Charm.Local,14.1";
            }
          }
          else
          {
            v10 = L"Charm.Local,13.1";
          }
        }
        else
        {
          v10 = L"Charm.Local,12.1";
        }
      }
      else
      {
        v10 = L"Charm.Local,10.1";
      }
    }
    else
    {
      v10 = L"Charm.Local,11.1";
    }
  }
  else
  {
    v10 = L"Charm.Local,9.1";
  }
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v13,
         (__int64)v10,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v9 >= 0 )
  {
    v11 = v13;
    v13 = 0LL;
    v15 = 0LL;
    v14 = 0LL;
    *a3 = v11;
  }
LABEL_18:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)v9;
}
