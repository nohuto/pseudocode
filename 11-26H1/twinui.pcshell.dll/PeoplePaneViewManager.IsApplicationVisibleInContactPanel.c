/*
 * XREFs of ?IsApplicationVisibleInContactPanel@PeoplePaneViewManager@@UEAAJPEBGPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsWindowVisibleInContactPanel@PeoplePaneViewManager@@AEAAJPEAUHWND__@@PEBGPEAH@Z
 *     _lambda_32e1af1a445ebcc77aa1b0711fa787a6_::_lambda_32e1af1a445ebcc77aa1b0711fa787a6_
 */

__int64 __fastcall PeoplePaneViewManager::IsApplicationVisibleInContactPanel(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        int *a3)
{
  RTL_SRWLOCK *v3; // rbx
  _QWORD *v5; // rax
  PeoplePaneViewManager *v6; // rcx
  __int64 *Ptr; // rsi
  __int64 *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned __int16 *v12[2]; // [rsp+20h] [rbp-40h]
  _DWORD **v13; // [rsp+30h] [rbp-30h]
  _QWORD v14[4]; // [rsp+40h] [rbp-20h] BYREF
  int v15; // [rsp+80h] [rbp+20h] BYREF
  const unsigned __int16 *v16; // [rsp+88h] [rbp+28h] BYREF
  int *v17; // [rsp+90h] [rbp+30h] BYREF

  v17 = a3;
  v16 = a2;
  v3 = this + 5;
  AcquireSRWLockShared(this + 5);
  v5 = lambda_32e1af1a445ebcc77aa1b0711fa787a6_::_lambda_32e1af1a445ebcc77aa1b0711fa787a6_(
         v14,
         (__int64)&this[-11],
         &v16,
         (__int64)&v17);
  Ptr = (__int64 *)this[6].Ptr;
  v8 = (__int64 *)this[7].Ptr;
  *(_OWORD *)v12 = *(_OWORD *)v5;
  v13 = (_DWORD **)v5[2];
  while ( Ptr != v8 )
  {
    v9 = *Ptr;
    v15 = 0;
    v10 = *(_QWORD *)(v9 + 48);
    if ( v10 && (int)PeoplePaneViewManager::IsWindowVisibleInContactPanel(v6, v10, v12[1], &v15) >= 0 && v15 )
    {
      **v13 = 1;
      break;
    }
    Ptr += 2;
  }
  if ( v3 )
  {
    ReleaseSRWLockShared(v3);
  }
  return 0LL;
}
