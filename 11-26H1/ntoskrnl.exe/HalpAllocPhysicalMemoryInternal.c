/*
 * XREFs of HalpAllocPhysicalMemoryInternal
 * Callers:
 *     HalpAllocPhysicalMemoryEx
 * Callees:
 *     HalpAllocPhysicalMemoryFromDescriptor
 */

unsigned __int64 __fastcall HalpAllocPhysicalMemoryInternal(__int64 a1, _QWORD *a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // r12
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r15
  __int64 v7; // r14
  __int64 v8; // r13
  __int64 v9; // rbx
  __int64 v10; // rbp
  unsigned __int64 result; // rax
  unsigned __int64 v12; // r10
  __int64 v13; // r8
  char *v14; // r9
  int v15; // r8d
  __int64 v16; // rdx
  __int64 v17; // r11
  _QWORD *v18; // rcx
  __int64 v19; // rcx
  __int64 *v20; // rdx
  __int64 v21; // r11
  char *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned int v25; // [rsp+98h] [rbp+20h]

  v25 = a4;
  v4 = a3;
  if ( HalpUsedAllocDescriptors + 2 <= (unsigned int)HalpAllocationDescriptorArraySize || HalpDescriptorPoolLow )
  {
    v5 = -1LL;
    if ( a2 )
    {
      v5 = *a2 >> 12;
    }
    if ( v5 >= a3 )
    {
      v6 = 1LL;
      if ( HalpMiscDiscardLowMemory && v5 - a3 >= 0x100 )
      {
        v6 = 256LL;
      }
      v7 = a1 + 32;
      v8 = 0LL;
      v9 = *(_QWORD *)(a1 + 32);
      if ( v9 != a1 + 32 )
      {
        while ( 1 )
        {
          v10 = v8;
          v8 = v9;
          result = HalpAllocPhysicalMemoryFromDescriptor(v9, v5, v6, v4, a4);
          if ( result )
          {
            v12 = (result >> 12) - *(_QWORD *)(v9 + 32);
            if ( result >> 12 == *(_QWORD *)(v9 + 32) || !HalpDescriptorPoolLow )
            {
              break;
            }
          }
          v9 = *(_QWORD *)v9;
          if ( v9 == v7 )
          {
            return 0LL;
          }
          a4 = v25;
        }
        if ( v9 != v7 )
        {
          if ( !v12
            && v10
            && *(_DWORD *)(v10 + 24) == 26
            && (v13 = *(_QWORD *)(v10 + 40), v13 + *(_QWORD *)(v10 + 32) == *(_QWORD *)(v9 + 32)) )
          {
            v14 = 0LL;
            *(_QWORD *)(v10 + 40) = v13 + v4;
          }
          else
          {
            v15 = HalpUsedAllocDescriptors;
            v14 = (char *)HalpAllocationDescriptorArray + 48 * (unsigned int)HalpUsedAllocDescriptors;
            *((_QWORD *)v14 + 5) = v4;
            v16 = *(_QWORD *)(v9 + 32);
            *((_DWORD *)v14 + 6) = 26;
            *((_QWORD *)v14 + 4) = v12 + v16;
            HalpUsedAllocDescriptors = v15 + 1;
          }
          v17 = *(_QWORD *)(v9 + 40) - v4;
          if ( v12 )
          {
            v21 = v17 - v12;
            if ( v21 )
            {
              v22 = (char *)HalpAllocationDescriptorArray + 48 * (unsigned int)HalpUsedAllocDescriptors++;
              *((_QWORD *)v22 + 5) = v21;
              *((_QWORD *)v22 + 4) = v12 + v4 + *(_QWORD *)(v9 + 32);
              *((_DWORD *)v22 + 6) = *(_DWORD *)(v9 + 24);
              v23 = *(_QWORD *)v9;
              if ( *(_QWORD *)(*(_QWORD *)v9 + 8LL) != v9 )
              {
                goto LABEL_34;
              }
              *(_QWORD *)v22 = v23;
              *((_QWORD *)v22 + 1) = v9;
              *(_QWORD *)(v23 + 8) = v22;
              *(_QWORD *)v9 = v22;
            }
            *(_QWORD *)(v9 + 40) = v12;
            v24 = *(_QWORD *)v9;
            if ( *(_QWORD *)(*(_QWORD *)v9 + 8LL) == v9 )
            {
              *(_QWORD *)v14 = v24;
              *((_QWORD *)v14 + 1) = v9;
              *(_QWORD *)(v24 + 8) = v14;
              *(_QWORD *)v9 = v14;
              goto LABEL_36;
            }
          }
          else
          {
            *(_QWORD *)(v9 + 32) += v4;
            *(_QWORD *)(v9 + 40) = v17;
            if ( v14 )
            {
              v18 = *(_QWORD **)(v9 + 8);
              if ( *v18 != v9 )
              {
                goto LABEL_34;
              }
              *(_QWORD *)v14 = v9;
              *((_QWORD *)v14 + 1) = v18;
              *v18 = v14;
              *(_QWORD *)(v9 + 8) = v14;
            }
            if ( *(_QWORD *)(v9 + 40) )
            {
LABEL_36:
              HalpMmEarlyPhysicalPagesAllocated += v4;
              return result;
            }
            v19 = *(_QWORD *)v9;
            if ( *(_QWORD *)(*(_QWORD *)v9 + 8LL) == v9 )
            {
              v20 = *(__int64 **)(v9 + 8);
              if ( *v20 == v9 )
              {
                *v20 = v19;
                *(_QWORD *)(v19 + 8) = v20;
                goto LABEL_36;
              }
            }
          }
LABEL_34:
          __fastfail(3u);
        }
      }
    }
  }
  return 0LL;
}
