/*
 * XREFs of ?bOrderStupid@BLTRECORD@@QEAAHPEAVERECTL@@@Z
 * Callers:
 *     ?bStretch@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 * Callees:
 *     Feature_2165813562__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall BLTRECORD::bOrderStupid(BLTRECORD *this, struct ERECTL *a2)
{
  int v2; // eax
  int v4; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v7; // rcx
  int v8; // eax
  int v9; // ecx
  int v10; // eax
  __int64 v11; // rcx

  v2 = *((_DWORD *)a2 + 2);
  v4 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 > v2 )
  {
    *(_DWORD *)a2 = v2;
    *((_DWORD *)a2 + 2) = v4;
    IsEnabledDeviceUsageNoInline = Feature_2165813562__private_IsEnabledDeviceUsageNoInline();
    v7 = *(int *)a2;
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( (unsigned __int64)(++v7 + 0x80000000LL) > 0xFFFFFFFF
        || (unsigned __int64)(*((int *)a2 + 2) + 2147483649LL) > 0xFFFFFFFF )
      {
        return 0LL;
      }
      ++*((_DWORD *)a2 + 2);
    }
    else
    {
      ++*((_DWORD *)a2 + 2);
      LODWORD(v7) = v7 + 1;
    }
    *(_DWORD *)a2 = v7;
    *((_DWORD *)this + 49) ^= 8u;
  }
  v8 = *((_DWORD *)a2 + 3);
  v9 = *((_DWORD *)a2 + 1);
  if ( v9 <= v8 )
  {
    return 1LL;
  }
  *((_DWORD *)a2 + 1) = v8;
  *((_DWORD *)a2 + 3) = v9;
  v10 = Feature_2165813562__private_IsEnabledDeviceUsageNoInline();
  v11 = *((int *)a2 + 1);
  if ( !v10 )
  {
    ++*((_DWORD *)a2 + 3);
    LODWORD(v11) = v11 + 1;
LABEL_14:
    *((_DWORD *)a2 + 1) = v11;
    *((_DWORD *)this + 49) ^= 0x10u;
    return 1LL;
  }
  if ( (unsigned __int64)(++v11 + 0x80000000LL) <= 0xFFFFFFFF
    && (unsigned __int64)(*((int *)a2 + 3) + 2147483649LL) <= 0xFFFFFFFF )
  {
    ++*((_DWORD *)a2 + 3);
    goto LABEL_14;
  }
  return 0LL;
}
