/*
 * XREFs of EtwpTraceHandle
 * Callers:
 *     ObCloseHandleTableEntry2
 *     ObpCreateHandle
 * Callees:
 *     __security_check_cookie
 *     EtwpTraceKernelEventWithFilter
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObQueryNameStringMode
 */

void __fastcall EtwpTraceHandle(__int16 a1, __int64 a2, volatile signed __int64 *a3, struct _OBJECT_TYPE *a4)
{
  unsigned int Key; // r10d
  unsigned int v6; // esi
  unsigned int v8; // r9d
  bool v9; // zf
  __int64 v10; // r11
  unsigned int v11; // edi
  __int64 v12; // rcx
  __int16 v13; // r13
  __int64 v14; // rdx
  unsigned int v15; // r14d
  unsigned int *v16; // r8
  char *v17; // r10
  unsigned int i; // ecx
  char v19; // al
  _WORD *Pool2; // rbx
  __int64 v21; // rax
  unsigned int v22; // r8d
  int v23; // eax
  int v24; // ecx
  unsigned int NumberOfBytes; // [rsp+30h] [rbp-D0h] BYREF
  __int16 NumberOfBytes_4; // [rsp+34h] [rbp-CCh]
  unsigned int v27; // [rsp+38h] [rbp-C8h]
  unsigned int v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+60h] [rbp-A0h]
  __int64 v32; // [rsp+68h] [rbp-98h]
  __int128 *v33; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v34[2]; // [rsp+78h] [rbp-88h]
  int v35; // [rsp+88h] [rbp-78h]
  int v36; // [rsp+8Ch] [rbp-74h]
  _BYTE P[272]; // [rsp+A0h] [rbp-60h] BYREF

  Key = a4->Key;
  v6 = 0;
  v32 = a2;
  NumberOfBytes_4 = a1;
  NumberOfBytes = 0;
  v8 = *(_DWORD *)(EtwpHostSiloState + 4520);
  v9 = !_BitScanForward((unsigned int *)&v10, v8);
  v30 = 0LL;
  v27 = Key;
  v31 = 0;
  if ( !v9 )
  {
    v11 = 1;
    do
    {
      v8 &= v8 - 1;
      v12 = 32LL * (unsigned int)v10;
      if ( v12 + EtwpHostSiloState + 4556 && (*(_DWORD *)(v12 + EtwpHostSiloState + 4572) & 0x40) != 0 )
      {
        v14 = 0LL;
        v15 = (unsigned __int16)EtwpObjectTypeFilter[10 * v10];
LABEL_9:
        if ( (unsigned int)v14 < v15 )
        {
          v28 = Key;
          v16 = &v28;
          v17 = (char *)&v29;
          v29 = *(_DWORD *)&EtwpObjectTypeFilter[10 * v10 + 2 + 2 * v14];
          for ( i = 0; i < 4; ++i )
          {
            v19 = *v17;
            if ( *v17 != 63 )
            {
              if ( v19 == 42 )
              {
                break;
              }
              if ( *(_BYTE *)v16 != v19 )
              {
                Key = v27;
                v14 = (unsigned int)(v14 + 1);
                goto LABEL_9;
              }
            }
            v16 = (unsigned int *)((char *)v16 + 1);
            ++v17;
          }
          Key = v27;
          v6 |= 1 << v10;
        }
      }
      v9 = !_BitScanForward((unsigned int *)&v10, v8);
    }
    while ( !v9 );
    v13 = NumberOfBytes_4;
    if ( v6 )
    {
      Pool2 = P;
      DWORD2(v30) = v32;
      WORD6(v30) = a4->Index;
      v33 = &v30;
      *(_QWORD *)&v30 = a3;
      v34[0] = 14LL;
      if ( NumberOfBytes_4 == 4385 )
      {
        v22 = 272;
        for ( NumberOfBytes = 272; ; v22 = NumberOfBytes )
        {
          v23 = ObQueryNameStringMode(a3, (__int64)Pool2, v22, &NumberOfBytes, 0);
          if ( v23 != -1073741820 )
          {
            break;
          }
          if ( Pool2 != (_WORD *)P )
          {
            ExFreePoolWithTag(Pool2, 0);
          }
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'twtE');
          if ( !Pool2 )
          {
            goto LABEL_19;
          }
        }
        if ( !v23 )
        {
          v24 = 0x2000;
          if ( *Pool2 < 0x2000u )
          {
            v24 = (unsigned __int16)*Pool2;
          }
          v11 = 2;
          v34[1] = *((_QWORD *)Pool2 + 1);
          v35 = v24;
          v36 = 0;
        }
      }
LABEL_19:
      v21 = 2LL * v11;
      v34[v21 - 1] = &EtwpNull;
      v34[v21] = 2LL;
      EtwpTraceKernelEventWithFilter((int)&v33, v11 + 1, v6, v13, 274733314);
      if ( Pool2 )
      {
        if ( Pool2 != (_WORD *)P )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
      }
    }
  }
}
