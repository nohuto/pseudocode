/*
 * XREFs of BuildFunctionConfigurationDescriptor @ 0x1400042AC
 * Callers:
 *     DispatchPdoUrbGetDescriptorFromDevice @ 0x140002C74 (DispatchPdoUrbGetDescriptorFromDevice.c)
 * Callees:
 *     WPP_RECORDER_SF__HEX_ @ 0x1400028D8 (WPP_RECORDER_SF__HEX_.c)
 *     memmove @ 0x1400154C0 (memmove.c)
 */

__int64 __fastcall BuildFunctionConfigurationDescriptor(__int64 a1, void *a2, unsigned int a3, unsigned int *a4)
{
  __int64 v4; // r11
  __int64 v6; // rcx
  __int64 v8; // rbx
  unsigned __int16 v9; // r14
  unsigned int v10; // eax
  unsigned __int64 v11; // rdi
  unsigned __int8 ***v12; // r8
  __int64 v13; // r10
  unsigned __int8 *v14; // rcx
  __int64 v15; // rdx
  __int64 Pool2; // rax
  __int64 v17; // rdi
  void *v18; // r9
  unsigned __int16 v19; // r12
  __int64 v20; // rbp
  unsigned int v21; // eax
  int v22; // edx
  int v23; // r8d
  unsigned int v24; // ebx
  unsigned __int8 *v26; // r13
  unsigned __int8 *v27; // rbx
  __int64 v28; // rcx
  char v29; // cl
  char v30; // cl
  __int64 v31; // [rsp+30h] [rbp-58h]
  __int64 v32; // [rsp+38h] [rbp-50h]
  _QWORD v33[9]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v34; // [rsp+90h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 232);
  v6 = *(_QWORD *)(a1 + 240);
  v32 = v6;
  v31 = v4;
  if ( a3 >= 9 && a2 )
  {
    v8 = *(_QWORD *)(v4 + 56);
    v9 = 9;
    v10 = *(_DWORD *)(a1 + 12);
    v11 = v8 + *(unsigned __int16 *)(v8 + 2);
    v33[0] = v11;
    if ( v10 )
    {
      v12 = *(unsigned __int8 ****)(v6 + 8);
      v13 = v10;
      do
      {
        v14 = **v12;
        do
        {
          v15 = *v14;
          if ( (unsigned __int8)v15 < 2u )
            break;
          if ( v14[1] != 11 || (*(_DWORD *)(v4 + 1224) & 2) != 0 )
            v9 += v15;
          v14 += v15;
          if ( (unsigned __int64)v14 >= v11 )
            break;
        }
        while ( v14[1] != 4 || v14[2] == (**v12)[2] );
        ++v12;
        --v13;
      }
      while ( v13 );
    }
    Pool2 = ExAllocatePool2(64LL, v9, 1130525525LL);
    v17 = Pool2;
    if ( Pool2 )
    {
      if ( v9 >= 9u )
      {
        v18 = (void *)(Pool2 + 9);
        *(_QWORD *)Pool2 = *(_QWORD *)v8;
        v19 = v9 - 9;
        *(_BYTE *)(Pool2 + 8) = *(_BYTE *)(v8 + 8);
        v20 = 0LL;
        v34 = Pool2 + 9;
        while ( (unsigned int)v20 < *(_DWORD *)(a1 + 12) )
        {
          v26 = **(unsigned __int8 ***)(*(_QWORD *)(v32 + 8) + 8 * v20);
          v27 = v26;
          do
          {
            LOWORD(v28) = *v27;
            if ( (unsigned __int8)v28 < 2u )
              break;
            if ( v27[1] != 11 || (*(_DWORD *)(v31 + 1224) & 2) != 0 )
            {
              if ( v19 < (unsigned __int16)v28 )
                goto LABEL_46;
              memmove(v18, v27, *v27);
              v28 = *v27;
              v18 = (void *)(v28 + v34);
              v34 += v28;
              v19 -= v28;
            }
            v27 += (unsigned __int8)v28;
            if ( (unsigned __int64)v27 >= v33[0] )
              break;
          }
          while ( v27[1] != 4 || v27[2] == v26[2] );
          v20 = (unsigned int)(v20 + 1);
        }
        *(_BYTE *)(v17 + 4) = *(_BYTE *)(a1 + 12);
        *(_WORD *)(v17 + 2) = v9;
        if ( *(_BYTE *)(*(_QWORD *)(a1 + 232) + 1362LL) )
        {
          v29 = *(_BYTE *)(v17 + 7);
          if ( *(_BYTE *)(*(_QWORD *)(a1 + 384) + 57LL) )
            v30 = v29 | 0x20;
          else
            v30 = v29 & 0xDF;
          *(_BYTE *)(v17 + 7) = v30;
        }
        v21 = v9;
        if ( a3 <= v9 )
          v21 = a3;
        *a4 = v21;
        memmove(a2, (const void *)v17, v21);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v33[1] = *(unsigned __int16 *)a4;
          v33[0] = a2;
          WPP_RECORDER_SF__HEX_(
            *(_QWORD *)(v31 + 1368),
            v22,
            v23,
            26,
            (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
            (__int64)v33);
        }
        v24 = 0;
LABEL_23:
        ExFreePoolWithTag((PVOID)v17, 0x43627355u);
        return v24;
      }
LABEL_46:
      v24 = -1073741668;
    }
    else
    {
      v24 = -1073741670;
    }
    *a4 = 0;
    if ( !v17 )
      return v24;
    goto LABEL_23;
  }
  *a4 = 0;
  return 3221225990LL;
}
