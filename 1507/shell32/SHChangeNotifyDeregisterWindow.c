/*
 * XREFs of SHChangeNotifyDeregisterWindow @ 0x180252D20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x1800C5168 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x1800C5590 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 *     ?DeregisterWindow@CChangeRouterProxy@@QEAAXPEAUHWND__@@@Z @ 0x180251CCC (-DeregisterWindow@CChangeRouterProxy@@QEAAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall SHChangeNotifyDeregisterWindow(HWND a1)
{
  __int64 result; // rax
  CChangeRouterProxy *v3; // [rsp+38h] [rbp+10h] BYREF

  result = CChangeRouterProxy::GetProxy(0LL, &v3);
  if ( (int)result >= 0 )
  {
    CChangeRouterProxy::DeregisterWindow(v3, a1);
    return CChangeRouterProxy::Release(v3);
  }
  return result;
}
