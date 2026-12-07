/*
 * XREFs of RegisterKernelCap
 * Callers:
 *     PccCapWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CalculatePercentageCap
 *     PepTranslateLimitReason
 */

__int64 __fastcall RegisterKernelCap(__int64 a1)
{
  __int64 v1; // r11
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rcx
  unsigned int v5; // edx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]

  v1 = a1;
  v2 = *(_QWORD *)(a1 + 1192);
  v11 = 0LL;
  v10 = 0LL;
  if ( v2 )
  {
    v3 = PepTranslateLimitReason(*(_DWORD *)(v2 + 56), *(unsigned int *)(v2 + 68));
  }
  else
  {
    v3 = 2;
    if ( *(_QWORD *)(v1 + 240) || *(_QWORD *)(v1 + 248) )
    {
      v5 = *(_DWORD *)(v1 + 740);
    }
    else
    {
      v4 = *(_QWORD *)(v1 + 224);
      if ( !v4 )
      {
        return 0LL;
      }
      v5 = CalculatePercentageCap(*(_QWORD *)(v4 + 56), *(_DWORD *)(v1 + 464), *(_DWORD *)(v1 + 512));
    }
  }
  v6 = *(_DWORD *)(v1 + 80);
  LODWORD(v10) = 87;
  if ( v6 )
  {
    HIDWORD(v11) = v6;
    v7 = *(_DWORD *)(v1 + 84);
  }
  else
  {
    v7 = *(_DWORD *)(v1 + 56);
  }
  DWORD1(v10) = v7;
  HIDWORD(v10) = *(_DWORD *)(v1 + 736);
  v8 = v11;
  if ( v5 < 0x64 )
  {
    v8 = v3;
  }
  DWORD2(v10) = v5;
  LODWORD(v11) = v8;
  ((void (__fastcall *)(__int128 *))qword_140019638)(&v10);
  return 0LL;
}
