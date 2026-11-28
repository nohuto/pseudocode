/*
 * XREFs of WfpIpAddressChangeCallback @ 0x1400928F0
 * Callers:
 *     <none>
 * Callees:
 *     WfpIpAddressCheckAndAdd @ 0x140092F94 (WfpIpAddressCheckAndAdd.c)
 *     WfpIpAddressCheckAndDelete @ 0x14009354C (WfpIpAddressCheckAndDelete.c)
 *     NetioEnumerateAddress @ 0x1401BA2E8 (NetioEnumerateAddress.c)
 */

void __fastcall WfpIpAddressChangeCallback(__int64 a1, __int64 a2, int a3)
{
  int v3; // r8d
  __int64 v4; // r8
  _DWORD *v5; // rbx
  __int64 i; // rdi
  PVOID P; // [rsp+48h] [rbp+20h] BYREF

  v3 = a3 - 1;
  if ( v3 )
  {
    v4 = (unsigned int)(v3 - 1);
    if ( (_DWORD)v4 )
    {
      if ( (_DWORD)v4 == 1 )
      {
        P = 0LL;
        if ( !(unsigned int)NetioEnumerateAddress(a1, a2, v4, &P) )
        {
          v5 = P;
          for ( i = 0LL; (unsigned int)i < *v5; i = (unsigned int)(i + 1) )
            WfpIpAddressCheckAndAdd(&v5[20 * i + 2]);
          ExFreePoolWithTag(v5, 0x70614C4Eu);
        }
      }
    }
    else
    {
      WfpIpAddressCheckAndDelete(a2);
    }
  }
  else
  {
    WfpIpAddressCheckAndAdd(a2);
  }
}
