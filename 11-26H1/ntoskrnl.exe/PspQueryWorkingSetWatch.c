/*
 * XREFs of PspQueryWorkingSetWatch
 * Callers:
 *     NtQueryInformationProcess
 * Callees:
 *     ExIsRestrictedCaller
 *     KeWaitForGate
 *     KiLeaveCriticalRegionUnsafe
 *     MmIsUserAddress
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall PspQueryWorkingSetWatch(
        ULONG_PTR BugCheckParameter1,
        int a2,
        _QWORD *a3,
        unsigned int a4,
        _DWORD *a5,
        KPROCESSOR_MODE a6)
{
  int v8; // r15d
  KPROCESSOR_MODE v9; // r12
  __int64 result; // rax
  _DWORD *v11; // rsi
  signed __int32 v12; // ebx
  bool v13; // zf
  signed __int32 v14; // eax
  int v15; // r15d
  unsigned int v16; // ecx
  unsigned int v17; // eax
  unsigned int v18; // edx
  __int64 v19; // r13
  __int64 v20; // r14
  char v21; // al
  _DWORD *v22; // rdx
  __int64 v23; // rbx
  _QWORD *v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rbx
  _QWORD *v27; // r14
  _QWORD *v28; // rcx
  __int64 v29; // rbx
  int v30; // eax
  __int64 i; // rcx
  char v32; // al
  __int64 v33; // r12
  _DWORD *v34; // rdx
  _DWORD *v35; // rax
  unsigned int v36; // [rsp+40h] [rbp-88h]
  int v37; // [rsp+44h] [rbp-84h]
  int v38; // [rsp+48h] [rbp-80h] BYREF
  unsigned int v39; // [rsp+4Ch] [rbp-7Ch]
  int v40; // [rsp+50h] [rbp-78h]
  int v41; // [rsp+58h] [rbp-70h]
  __int64 v42; // [rsp+60h] [rbp-68h]
  _DWORD *v43; // [rsp+68h] [rbp-60h]
  PVOID Object; // [rsp+70h] [rbp-58h] BYREF
  _QWORD *v45; // [rsp+78h] [rbp-50h]
  _DWORD *v46; // [rsp+80h] [rbp-48h]
  struct _KTHREAD *CurrentThread; // [rsp+90h] [rbp-38h]

  Object = 0LL;
  v38 = 0;
  if ( a2 == 42 )
  {
    if ( (a4 & 0x1F) != 0 )
    {
      return 3221225476LL;
    }
    v8 = 32;
  }
  else
  {
    v8 = 16;
  }
  v40 = v8;
  v9 = a6;
  if ( ExIsRestrictedCaller(a6, &v38) )
  {
    return 3221225506LL;
  }
  result = ObpReferenceObjectByHandleWithTag(
             BugCheckParameter1,
             0x400u,
             (__int64)PsProcessType,
             a6,
             'yQsP',
             &Object,
             0LL,
             0LL);
  if ( (int)result >= 0 )
  {
    v11 = (_DWORD *)*((_QWORD *)Object + 88);
    v43 = v11;
    v46 = v11;
    if ( v11 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      _m_prefetchw(v11);
      v12 = *v11;
      do
      {
        v14 = _InterlockedCompareExchange(v11, v12 | 1, v12);
        v13 = v12 == v14;
        v12 = v14;
      }
      while ( !v13 );
      if ( (v14 & 1) == 0 )
      {
        if ( (v14 & 0xFFFE) == 0 )
        {
          v15 = -2147483622;
          goto LABEL_12;
        }
        v16 = (unsigned __int16)v14 >> 1;
        v39 = v16;
        if ( (v14 & 0x7FFF0000) != 0 )
        {
          KeWaitForGate((__int64)(v11 + 4), 0, 0);
          v16 = v39;
        }
        v17 = v8 * (v16 + 1);
        if ( a4 < v17 )
        {
          v19 = 0LL;
          v42 = 0LL;
          v15 = -1073741789;
          if ( a5 )
          {
            if ( a6 )
            {
              RtlWriteULongToUser(a5, v17);
            }
            else
            {
              *a5 = v17;
            }
            v35 = v43;
          }
          else
          {
            v35 = v11;
          }
          goto LABEL_67;
        }
        v15 = 0;
        v18 = 0;
        v36 = 0;
        _m_prefetchw(v11 + 2);
        v19 = *((_QWORD *)v11 + 1);
        v42 = v19;
        if ( a2 == 42 )
        {
          v20 = 0LL;
          while ( 1 )
          {
            if ( (unsigned int)v20 >= v16 )
            {
              v26 = 4LL * v18;
              v27 = &a3[v26];
              v45 = &a3[v26];
              v28 = (_QWORD *)((char *)a3 + ((v26 * 8) | 0x10));
              if ( a6 )
              {
                RtlWriteULong64ToUser(v28, 0LL);
              }
              else
              {
                *v28 = 0LL;
              }
              v29 = (v26 * 8) | 0x18;
              if ( a6 )
              {
                RtlWriteULong64ToUser((_QWORD *)((char *)a3 + v29), 0LL);
              }
              else
              {
                *(_QWORD *)((char *)a3 + v29) = 0LL;
              }
LABEL_41:
              if ( v9 )
              {
                RtlWriteULong64ToUser(v27, 0LL);
              }
              else
              {
                *v27 = 0LL;
              }
              if ( v9 )
              {
                RtlWriteULong64ToUser(v27 + 1, v19);
              }
              else
              {
                v27[1] = v19;
              }
              if ( a5 )
              {
                v30 = v40 * (v36 + 1);
                if ( v9 )
                {
                  RtlWriteULongToUser(a5, v30);
                }
                else
                {
                  *a5 = v30;
                }
              }
              v35 = v43;
LABEL_67:
              if ( v15 >= 0 )
              {
                _InterlockedAdd64((volatile signed __int64 *)v11 + 1, -v19);
                *v35 = 0;
                goto LABEL_13;
              }
LABEL_12:
              _interlockedbittestandreset(v11, 0);
              goto LABEL_13;
            }
            v21 = 1;
            if ( !v38 )
            {
              goto LABEL_26;
            }
            if ( !MmIsUserAddress(*(const void **)&v11[6 * v20 + 10])
              || !MmIsUserAddress(*(const void **)&v11[6 * v20 + 12]) )
            {
              break;
            }
LABEL_27:
            v22 = &v11[4 * v20 + 10 + 2 * v20];
            v23 = 4LL * v36;
            v24 = &a3[v23];
            if ( a6 )
            {
              RtlCopyToUser(v24, v22, 0x18uLL);
            }
            else
            {
              RtlCopyVolatileMemory(v24, v22, 0x18uLL);
            }
            v25 = (v23 * 8) | 0x18;
            if ( a6 )
            {
              RtlWriteULong64ToUser((_QWORD *)((char *)a3 + v25), 0LL);
            }
            else
            {
              *(_QWORD *)((char *)a3 + v25) = 0LL;
            }
            v18 = v36 + 1;
            v36 = v18;
            v41 = v18;
LABEL_32:
            v20 = (unsigned int)(v20 + 1);
            v16 = v39;
          }
          v21 = 0;
          v18 = v36;
LABEL_26:
          if ( !v21 )
          {
            goto LABEL_32;
          }
          goto LABEL_27;
        }
        v27 = a3;
        v45 = a3;
        for ( i = 0LL; ; i = (unsigned int)(v37 + 1) )
        {
          v37 = i;
          if ( (unsigned int)i >= (unsigned __int16)v12 >> 1 )
          {
            goto LABEL_41;
          }
          v32 = 1;
          v33 = (unsigned int)i;
          if ( v38 )
          {
            if ( MmIsUserAddress(*(const void **)&v11[6 * i + 10])
              && MmIsUserAddress(*(const void **)&v11[6 * v33 + 12]) )
            {
              goto LABEL_62;
            }
            v32 = 0;
          }
          if ( !v32 )
          {
            v9 = a6;
            continue;
          }
LABEL_62:
          v34 = &v11[4 * v33 + 10 + 2 * v33];
          v9 = a6;
          if ( a6 )
          {
            RtlCopyToUser(v27, v34, 0x10uLL);
          }
          else
          {
            RtlCopyVolatileMemory(v27, v34, 0x10uLL);
          }
          v27 += 2;
          v45 = v27;
          v41 = ++v36;
        }
      }
      v15 = -2147483622;
LABEL_13:
      KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    }
    else
    {
      v15 = -1073741823;
    }
    ObfDereferenceObjectWithTag(Object, 'yQsP');
    return (unsigned int)v15;
  }
  return result;
}
