/*
 * XREFs of WheapWmiExecuteErrorInjectionMethod
 * Callers:
 *     WheapWmiExecuteMethod
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memmove
 */

__int64 __fastcall WheapWmiExecuteErrorInjectionMethod(
        int a1,
        unsigned int a2,
        unsigned int *a3,
        unsigned int a4,
        int *a5)
{
  int v5; // esi
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  unsigned int v11; // ebx
  unsigned int v12; // ebp
  int v13; // eax
  unsigned int v14; // ecx
  int v15; // ecx
  size_t v16; // rbp
  unsigned int v17; // ebx
  PVOID Memory; // rax
  void *v19; // r14
  int v20; // eax
  int InjectionCapabilities; // eax
  unsigned int v22; // eax
  unsigned int v24; // [rsp+70h] [rbp+8h] BYREF

  v5 = 0;
  v8 = a1 - 1;
  if ( !v8 )
  {
    v24 = 0;
    InjectionCapabilities = PshedGetInjectionCapabilities((__int64)&v24);
    v5 = 8;
    if ( a2 >= 8 )
    {
      if ( InjectionCapabilities < 0 )
      {
        *a3 = -1073741823;
        v11 = -1073741823;
      }
      else
      {
        v22 = v24;
        v11 = 0;
        *a3 = 0;
        a3[1] = v22;
      }
      goto LABEL_37;
    }
    goto LABEL_33;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 != 1 )
      {
        v11 = -1073741161;
        goto LABEL_37;
      }
      if ( PshedReadVendorDefinedRtn )
      {
        if ( a3 )
        {
          if ( a2 >= 8 )
          {
            v12 = a3[1];
            if ( v12 )
            {
              v5 = v12 + 8;
              if ( a2 >= v12 + 8 )
              {
                v13 = guard_dispatch_icall_no_overrides(*a3, v12, a2 - 8, a3 + 2);
                v14 = 0;
                *a3 = v13;
                v11 = v13;
                if ( v13 >= 0 )
                {
                  v14 = v12;
                }
                a3[1] = v14;
                v15 = 0;
                if ( v13 >= 0 )
                {
                  v15 = v12 + 8;
                }
                v5 = v15;
                goto LABEL_37;
              }
LABEL_33:
              v11 = -1073741789;
              goto LABEL_37;
            }
          }
        }
LABEL_27:
        v11 = -1073741811;
        goto LABEL_37;
      }
    }
    else if ( PshedWriteVendorDefinedRtn )
    {
      if ( a3 )
      {
        if ( a4 >= 8 )
        {
          v16 = a3[1];
          if ( (_DWORD)v16 )
          {
            if ( a4 >= v16 + 8 )
            {
              v5 = 4;
              if ( a2 >= 4 )
              {
                v17 = *a3;
                Memory = PshedAllocateMemory(v16);
                v19 = Memory;
                if ( Memory )
                {
                  memmove(Memory, a3 + 2, v16);
                  v11 = guard_dispatch_icall_no_overrides(v17, (unsigned int)v16, v19);
                  PshedFreeMemory(v19);
                  *a3 = v11;
                }
                else
                {
                  v11 = -1073741670;
                }
                goto LABEL_37;
              }
              goto LABEL_33;
            }
          }
        }
      }
      goto LABEL_27;
    }
    v11 = -1073741637;
    goto LABEL_37;
  }
  if ( a4 < 0x24 )
  {
    goto LABEL_27;
  }
  v5 = 4;
  if ( a2 < 4 )
  {
    goto LABEL_33;
  }
  v20 = PshedInjectError(*a3, *((_QWORD *)a3 + 1), *((_QWORD *)a3 + 2), *((_QWORD *)a3 + 3), *((_QWORD *)a3 + 4));
  v11 = -1073741823;
  if ( v20 >= 0 )
  {
    v11 = v20;
  }
  *a3 = (v20 >> 31) & 0xC0000001;
LABEL_37:
  *a5 = v5;
  return v11;
}
