/*
 * XREFs of ??$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z
 * Callers:
 *     DllGetClassObject
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::GetClassObject<1>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        _QWORD *Ptr)
{
  _QWORD *v8; // r14
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  int v14; // edi
  PVOID v15; // rdi
  RTL_SRWLOCK *v16; // rsi
  void *v17; // rcx
  RTL_SRWLOCK *v19; // rsi
  void *v20; // rcx
  __int64 v21; // [rsp+68h] [rbp+10h] BYREF

  v21 = a2;
  v8 = Ptr;
  *Ptr = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1) + 8;
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
  while ( v9 < v10 )
  {
    if ( *(_QWORD *)v9 )
    {
      v11 = *(_QWORD **)(*(_QWORD *)v9 + 8LL);
      v12 = *v11 - *a3;
      if ( *v11 == *a3 )
      {
        v12 = v11[1] - a3[1];
      }
      if ( !v12 )
      {
        _mm_lfence();
        LODWORD(v21) = 1;
        v13 = *(_QWORD *)v9;
        *v8 = 0LL;
        Ptr = 0LL;
        if ( !**(_QWORD **)(v13 + 24) )
        {
          goto LABEL_9;
        }
        v19 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
        AcquireSRWLockShared(v19);
        v20 = **(void ***)(v13 + 24);
        if ( v20 )
        {
          Ptr = DecodePointer(v20);
          v14 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*Ptr)(Ptr, a4, v8);
          if ( v19 )
          {
            ReleaseSRWLockShared(v19);
          }
        }
        else
        {
          if ( v19 )
          {
            ReleaseSRWLockShared(v19);
          }
LABEL_9:
          v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD **))v13)(&v21, v13, a4, &Ptr);
          if ( v14 >= 0 )
          {
            if ( (v21 & 4) != 0 )
            {
              goto LABEL_16;
            }
            v15 = 0LL;
            v16 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
            AcquireSRWLockExclusive(v16);
            v17 = **(void ***)(v13 + 24);
            if ( v17 )
            {
              v15 = DecodePointer(v17);
              (*(void (__fastcall **)(PVOID))(*(_QWORD *)v15 + 8LL))(v15);
            }
            else
            {
              **(_QWORD **)(v13 + 24) = EncodePointer(Ptr);
            }
            if ( v16 )
            {
              ReleaseSRWLockExclusive(v16);
            }
            if ( v15 )
            {
              (*(void (__fastcall **)(_QWORD *))(*Ptr + 16LL))(Ptr);
              (*(void (__fastcall **)(_QWORD *))(*Ptr + 16LL))(Ptr);
            }
            else
            {
LABEL_16:
              v15 = Ptr;
            }
            *v8 = v15;
            return 0;
          }
        }
        return (unsigned int)v14;
      }
    }
    v9 += 8LL;
  }
  return 2147746065LL;
}
