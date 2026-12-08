/*
 * XREFs of ?AddPositioner@PositionerPriority@@UEAAXW4SHELL_POSITIONER_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??A?$array@_N$0L@@std@@QEAAAEA_N_K@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 */

void __fastcall PositionerPriority::AddPositioner(RTL_SRWLOCK *a1, int a2)
{
  __int64 v2; // rdi
  int *v4; // r9
  unsigned int v5; // eax
  _DWORD *i; // r8
  RTL_SRWLOCK *v7; // rcx
  _BYTE *v8; // rax
  int v9; // r8d
  __int64 v10; // r9
  RTL_SRWLOCK *v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  wil::AcquireSRWLockExclusive(&v11, a1 + 3);
  v4 = (int *)&g_exclusivePositioners;
  v5 = 0;
  for ( i = &g_exclusivePositioners; ; ++i )
  {
    if ( v5 >= 2 )
    {
      v7 = a1 + 4;
      goto LABEL_9;
    }
    if ( *i == (_DWORD)v2 )
    {
      break;
    }
    ++v5;
  }
  v7 = a1 + 4;
  do
  {
    v8 = (_BYTE *)std::array<bool,11>::operator[]((__int64)v7, *v4);
    v4 = (int *)(v10 + 4);
    *v8 = 0;
  }
  while ( (unsigned int)(v9 + 1) < 2 );
LABEL_9:
  *(_BYTE *)std::array<bool,11>::operator[]((__int64)v7, v2) = 1;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v11);
}
