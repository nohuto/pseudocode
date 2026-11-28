/*
 * XREFs of ?GetThrottleState@CTpNamespaceTree@@UEAAJPEAH0@Z @ 0x1800CC2F0
 * Callers:
 *     ?GetThrottleState@CTpNamespaceTree@@UEAAJPEAH@Z @ 0x1800CC290 (-GetThrottleState@CTpNamespaceTree@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?GetAllArgumentsAsString@CTpNamespaceTree@@UEAAJPEAVCString@@@Z @ 0x1800CC210 (-GetAllArgumentsAsString@CTpNamespaceTree@@UEAAJPEAVCString@@@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?GetThrottleState@CTpThrottlingSamplingStore@@SAJPEBG0000HPEAH1@Z @ 0x1800D1CF0 (-GetThrottleState@CTpThrottlingSamplingStore@@SAJPEBG0000HPEAH1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTpNamespaceTree::GetThrottleState(const unsigned __int16 **this, int *a2, int *a3)
{
  int AllArgumentsAsString; // ebx
  enum _THROTTLE_NAMESPACE_LEVEL *v8; // [rsp+28h] [rbp-40h]
  LPCWSTR v9; // [rsp+48h] [rbp-20h] BYREF
  int v10; // [rsp+50h] [rbp-18h]
  int v11; // [rsp+54h] [rbp-14h]

  v9 = 0LL;
  v11 = 0;
  v10 = 0;
  if ( a2 && a3 )
  {
    AllArgumentsAsString = CTpNamespaceTree::GetAllArgumentsAsString((CTpNamespaceTree *)this, (struct CString *)&v9);
    if ( AllArgumentsAsString >= 0 )
    {
      LODWORD(v8) = *((_DWORD *)this + 18);
      AllArgumentsAsString = CTpThrottlingSamplingStore::GetThrottleState(
                               this[1],
                               this[3],
                               this[5],
                               this[7],
                               v9,
                               v8,
                               a2,
                               a3);
    }
  }
  else
  {
    AllArgumentsAsString = -2147024809;
  }
  CString::UnInitialize((CString *)&v9, 1);
  return (unsigned int)AllArgumentsAsString;
}
