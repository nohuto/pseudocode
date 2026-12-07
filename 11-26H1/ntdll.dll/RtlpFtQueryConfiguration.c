/*
 * XREFs of RtlpFtQueryConfiguration
 * Callers:
 *     RtlGetFeatureToggleConfiguration
 *     RtlNotifyFeatureToggleUsage
 * Callees:
 *     __security_check_cookie
 *     RtlQueryInternalFeatureConfiguration
 *     RtlRunOnceExecuteOnce
 */

__int64 __fastcall RtlpFtQueryConfiguration(unsigned int a1, __int64 a2)
{
  __int64 v2; // rbx
  int v4; // eax
  char v5; // cl
  int v6; // eax
  int v7; // eax
  int v8; // edx
  int v9; // ecx
  __int64 v11; // [rsp+20h] [rbp-38h]
  __int128 v12; // [rsp+28h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+6Ch] [rbp+14h]

  v14 = HIDWORD(a2);
  v2 = a2;
  RtlRunOnceExecuteOnce(&_ft_g_init_once, RtlpFtInitOnceCallback, 0LL, 0LL);
  v13 = 0LL;
  v12 = 0LL;
  v4 = RtlQueryInternalFeatureConfiguration(a1, ((v14 >> 25) & 7) != 1, &v13, (int *)&v12, v2, 0LL);
  if ( v4 == -2147483614 )
  {
    return v11;
  }
  if ( v4 )
  {
    if ( v4 == 279 && (BYTE4(v12) & 0x80) != 0 )
    {
      LODWORD(v11) = v2 | 0x100;
    }
    return v11;
  }
  if ( !_ft_g_isTestReadyMedia || (v14 & 0x1000000) == 0 )
  {
    v5 = BYTE4(v12);
    v7 = (DWORD1(v12) >> 4) & 3;
    if ( v7 == 1 )
    {
LABEL_12:
      LODWORD(v2) = v2 | 0x10;
      goto LABEL_15;
    }
    if ( v7 != 2 )
    {
      goto LABEL_15;
    }
LABEL_14:
    LODWORD(v2) = v2 | 0x20;
    goto LABEL_15;
  }
  v5 = BYTE4(v12);
  v6 = (DWORD1(v12) >> 4) & 3;
  if ( v6 == 1 )
  {
    goto LABEL_14;
  }
  if ( v6 == 2 )
  {
    goto LABEL_12;
  }
LABEL_15:
  v8 = v2 | 0x100;
  HIDWORD(v11) = v14;
  if ( (v5 & 0x80) == 0 )
  {
    v8 = v2;
  }
  v9 = v8 | 0x80;
  if ( (BYTE12(v12) & 2) == 0 )
  {
    v9 = v8;
  }
  LODWORD(v11) = v9 & 0xFFFFFFF0;
  return v11;
}
