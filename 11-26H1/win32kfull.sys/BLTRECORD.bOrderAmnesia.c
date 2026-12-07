/*
 * XREFs of ?bOrderAmnesia@BLTRECORD@@QEBAHPEAVERECTL@@@Z
 * Callers:
 *     ?bStretch@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 * Callees:
 *     Feature_2165813562__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall BLTRECORD::bOrderAmnesia(BLTRECORD *this, struct ERECTL *a2)
{
  int v2; // eax
  int v4; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // edx
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v14; // rcx
  int v15; // edx

  v2 = *((_DWORD *)a2 + 2);
  v4 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 > v2 )
  {
    *(_DWORD *)a2 = v2;
    *((_DWORD *)a2 + 2) = v4;
    IsEnabledDeviceUsageNoInline = Feature_2165813562__private_IsEnabledDeviceUsageNoInline();
    v6 = *(int *)a2;
    if ( IsEnabledDeviceUsageNoInline )
    {
      v7 = v6 + 1;
      if ( (unsigned __int64)(v7 + 0x80000000LL) > 0xFFFFFFFF )
      {
        return 0LL;
      }
      v8 = *((_DWORD *)a2 + 2) + 1;
      if ( (unsigned __int64)(*((int *)a2 + 2) + 2147483649LL) > 0xFFFFFFFF )
      {
        return 0LL;
      }
      *(_DWORD *)a2 = v7;
      *((_DWORD *)a2 + 2) = v8;
    }
    else
    {
      ++*((_DWORD *)a2 + 2);
      *(_DWORD *)a2 = v6 + 1;
    }
  }
  v9 = *((_DWORD *)a2 + 3);
  v10 = *((_DWORD *)a2 + 1);
  if ( v10 <= v9 )
  {
    return 1LL;
  }
  *((_DWORD *)a2 + 1) = v9;
  *((_DWORD *)a2 + 3) = v10;
  v11 = Feature_2165813562__private_IsEnabledDeviceUsageNoInline();
  v12 = *((int *)a2 + 1);
  if ( !v11 )
  {
    ++*((_DWORD *)a2 + 3);
    *((_DWORD *)a2 + 1) = v12 + 1;
    return 1LL;
  }
  v14 = v12 + 1;
  if ( (unsigned __int64)(v14 + 0x80000000LL) <= 0xFFFFFFFF )
  {
    v15 = *((_DWORD *)a2 + 3) + 1;
    if ( (unsigned __int64)(*((int *)a2 + 3) + 2147483649LL) <= 0xFFFFFFFF )
    {
      *((_DWORD *)a2 + 1) = v14;
      *((_DWORD *)a2 + 3) = v15;
      return 1LL;
    }
  }
  return 0LL;
}
