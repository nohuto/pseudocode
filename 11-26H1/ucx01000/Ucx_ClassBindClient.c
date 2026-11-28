/*
 * XREFs of Ucx_ClassBindClient @ 0x1400157E0
 * Callers:
 *     <none>
 * Callees:
 *     Ucx_VerifyClientVersionAndFunctionCount @ 0x140015B5C (Ucx_VerifyClientVersionAndFunctionCount.c)
 *     WPP_RECORDER_SF_ @ 0x140015C58 (WPP_RECORDER_SF_.c)
 *     memmove @ 0x140024900 (memmove.c)
 */

__int64 __fastcall Ucx_ClassBindClient(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _QWORD *v4; // rax
  __int64 result; // rax
  __int64 Pool2; // rax
  int v7; // edx

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      8,
      27,
      (__int64)&WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids);
  }
  v4 = *(_QWORD **)(a1 + 48);
  if ( v4 )
  {
    *v4 = 0LL;
    result = Ucx_VerifyClientVersionAndFunctionCount(a1);
    if ( (int)result >= 0 )
    {
      memmove(*(void **)(a1 + 32), &off_14002B038, 8LL * *(unsigned int *)(a1 + 40));
      Pool2 = ExAllocatePool2(64LL, 16LL, 1145260117LL);
      if ( Pool2 )
      {
        *(_DWORD *)Pool2 = 16;
        *(_QWORD *)(Pool2 + 8) = v2;
        **(_QWORD **)(a1 + 48) = Pool2;
        return 0LL;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v7) = 2;
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->DeviceExtension,
            v7,
            8,
            29,
            (__int64)&WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids);
        }
        return 3221225626LL;
      }
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        8,
        28,
        (__int64)&WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids);
    }
    return 3221225485LL;
  }
  return result;
}
