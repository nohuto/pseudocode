/*
 * XREFs of ?GetThrottleState@CTpNamespaceTree@@UEAAJPEAH@Z @ 0x1800CC290
 * Callers:
 *     <none>
 * Callees:
 *     ?GetThrottleState@CTpNamespaceTree@@UEAAJPEAH0@Z @ 0x1800CC2F0 (-GetThrottleState@CTpNamespaceTree@@UEAAJPEAH0@Z.c)
 */

int __fastcall CTpNamespaceTree::GetThrottleState(CTpNamespaceTree *this, int *a2)
{
  int v2; // ebx
  int result; // eax
  int v5; // [rsp+38h] [rbp+10h] BYREF
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v5 = 0;
  v6 = 0;
  if ( !a2 )
    return -2147024809;
  result = CTpNamespaceTree::GetThrottleState(this, &v5, &v6);
  if ( result >= 0 )
  {
    if ( v5 || v6 )
      v2 = 1;
    *a2 = v2;
  }
  return result;
}
