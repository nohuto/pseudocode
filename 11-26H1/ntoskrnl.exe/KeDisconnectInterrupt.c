/*
 * XREFs of KeDisconnectInterrupt
 * Callers:
 *     IoDisconnectInterrupt
 *     KeConnectInterrupt
 * Callees:
 *     ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 *     ?KiSetSystemPriorityThread@@YAXPEAU_KTHREAD@@JK@Z
 *     ExFreePoolWithTag
 *     KeMaskInterrupt
 *     KiDisconnectInterruptCommon
 *     KiDisconnectSecondaryInterrupt
 *     KiIntSteerDisable
 *     KiIsInterruptTypeSecondary
 */

__int64 __fastcall KeDisconnectInterrupt(__int64 *a1, unsigned __int8 a2, _KEVENT *a3)
{
  unsigned int v3; // ebp
  unsigned int v6; // ebx
  char IsInterruptTypeSecondary; // r13
  unsigned __int8 i; // si
  __int64 v9; // rdi
  int v10; // eax
  void *v11; // rcx
  __int64 v13; // r9
  __int64 v14; // r8
  int v15; // [rsp+78h] [rbp+10h] BYREF

  v3 = a2;
  v6 = 0;
  KeMaskInterrupt(a1, a2, a3, 0LL);
  IsInterruptTypeSecondary = KiIsInterruptTypeSecondary(a3);
  KiIntSteerDisable((__int64)a1, v3);
  KiSetSystemPriorityThread((ULONG_PTR)KeGetCurrentThread(), 31);
  for ( i = 0; i < (unsigned __int8)v3; ++i )
  {
    v9 = a1[i];
    if ( IsInterruptTypeSecondary )
    {
      v10 = KiDisconnectSecondaryInterrupt(a1[i], a3);
    }
    else
    {
      v10 = KiDisconnectInterruptCommon(0, a1[i], a3);
    }
    _InterlockedOr((volatile signed __int32 *)(v9 + 104), 1u);
    if ( v10 < 0 )
    {
      v6 = v10;
    }
    else if ( v10 == 296 )
    {
      v6 = 296;
    }
  }
  v15 = 31;
  KiClearSystemPriority((ULONG_PTR)KeGetCurrentThread(), &v15);
  v11 = *(void **)(*a1 + 272);
  if ( v11 )
  {
    v13 = 0LL;
    if ( (_BYTE)v3 )
    {
      do
      {
        v14 = a1[v13];
        v13 = (unsigned int)(v13 + 1);
        *(_QWORD *)(v14 + 272) = 0LL;
      }
      while ( (unsigned int)v13 < v3 );
    }
    ExFreePoolWithTag(v11, 'RIeK');
  }
  return v6;
}
