/*
 * XREFs of PopPlInitDevices
 * Callers:
 *     PopPlInitPowerPlane
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopPlInitDevice
 */

__int64 __fastcall PopPlInitDevices(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 *a6,
        _QWORD *a7)
{
  _QWORD *Pool2; // rsi
  unsigned __int64 v8; // rdi
  int inited; // ebx
  unsigned __int64 i; // r14
  __int64 v15; // rbp
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // rax
  UNICODE_STRING *v19; // [rsp+90h] [rbp+18h] BYREF

  Pool2 = 0LL;
  v19 = 0LL;
  v8 = 0LL;
  if ( a3 )
  {
    if ( a2 + 44 * a3 <= a5 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * a3, 'lPoP');
      if ( Pool2 )
      {
        if ( a3 )
        {
          while ( 1 )
          {
            inited = PopPlInitDevice(a1, (unsigned int *)(a2 + 44 * v8), a4, a5, &v19);
            if ( inited < 0 )
            {
              break;
            }
            Pool2[v8++] = v19;
            if ( v8 >= a3 )
            {
              goto LABEL_19;
            }
          }
          for ( i = 0LL; i < v8; ++i )
          {
            v15 = Pool2[i];
            v16 = 0LL;
            if ( *(_QWORD *)(v15 + 72) )
            {
              do
              {
                ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(v15 + 80) + 8 * v16), 'lPoP');
                v17 = *(_QWORD *)(v15 + 72);
                ++v16;
              }
              while ( v16 < v17 );
              if ( v17 )
              {
                ExFreePoolWithTag(*(PVOID *)(v15 + 80), 'lPoP');
              }
            }
            ExFreePoolWithTag((PVOID)v15, 'lPoP');
          }
          ExFreePoolWithTag(Pool2, 'lPoP');
          Pool2 = 0LL;
          v8 = 0LL;
        }
        else
        {
          inited = 0;
        }
      }
      else
      {
        inited = -1073741670;
      }
    }
    else
    {
      inited = -1073741306;
    }
  }
  else
  {
    inited = -1073741811;
  }
LABEL_19:
  *a7 = Pool2;
  *a6 = v8;
  return (unsigned int)inited;
}
