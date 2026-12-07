/*
 * XREFs of sub_140A26BE8
 * Callers:
 *     sub_140A26834
 * Callees:
 *     ExAllocatePool2
 *     Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline
 *     ProbeForRead
 *     RtlCopyFromUser
 *     SddlpFree
 *     sub_140A7F918
 */

__int64 __fastcall sub_140A26BE8(__int64 a1, unsigned int a2, _OWORD *a3, __int64 a4)
{
  signed int v7; // esi
  _OWORD *v8; // rdi
  _OWORD *Pool2; // rax
  _OWORD *v10; // rbx
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // rax
  volatile void *Destination[2]; // [rsp+40h] [rbp-48h] BYREF

  *(_OWORD *)Destination = 0LL;
  if ( a2 < 0x10 )
  {
    v7 = -1073741811;
LABEL_3:
    v8 = Destination[1];
    goto LABEL_19;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xF4uLL, 'BRAW');
  v10 = Pool2;
  v8 = Destination[1];
  if ( Pool2 )
  {
    v8 = Pool2;
  }
  Destination[1] = v8;
  SddlpFree(0LL);
  v7 = v10 == 0LL ? 0xC0000017 : 0;
  if ( v10 )
  {
    if ( (unsigned int)Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline() )
    {
      RtlCopyFromUser(v8, *(volatile void **)(a1 + 8), 0xF4uLL);
    }
    else
    {
      ProbeForRead(*(volatile void **)(a1 + 8), 0xF4uLL, 1u);
      v11 = *(_QWORD *)(a1 + 8);
      *v8 = *(_OWORD *)v11;
      v8[1] = *(_OWORD *)(v11 + 16);
      v8[2] = *(_OWORD *)(v11 + 32);
      v8[3] = *(_OWORD *)(v11 + 48);
      v8[4] = *(_OWORD *)(v11 + 64);
      v8[5] = *(_OWORD *)(v11 + 80);
      v8[6] = *(_OWORD *)(v11 + 96);
      v8[7] = *(_OWORD *)(v11 + 112);
      v8[8] = *(_OWORD *)(v11 + 128);
      v8[9] = *(_OWORD *)(v11 + 144);
      v8[10] = *(_OWORD *)(v11 + 160);
      v8[11] = *(_OWORD *)(v11 + 176);
      v8[12] = *(_OWORD *)(v11 + 192);
      v8[13] = *(_OWORD *)(v11 + 208);
      v8[14] = *(_OWORD *)(v11 + 224);
      *((_DWORD *)v8 + 60) = *(_DWORD *)(v11 + 240);
    }
    v12 = *((_DWORD *)v8 + 9) & 0xF;
    LODWORD(Destination[0]) = v12;
    HIDWORD(Destination[0]) = (unsigned __int8)*((_DWORD *)v8 + 9) >> 4;
    if ( v12 == 1 )
    {
      SddlpFree(v8);
      Destination[1] = 0LL;
      v7 = sub_140A7F918(0xF8uLL, &Destination[1]);
      if ( v7 < 0 )
      {
        goto LABEL_3;
      }
      if ( (unsigned int)Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline() )
      {
        v8 = Destination[1];
        RtlCopyFromUser(Destination[1], *(volatile void **)(a1 + 8), 0xF8uLL);
      }
      else
      {
        ProbeForRead(*(volatile void **)(a1 + 8), 0xF8uLL, 1u);
        v13 = *(_QWORD *)(a1 + 8);
        v8 = Destination[1];
        *(_OWORD *)Destination[1] = *(_OWORD *)v13;
        v8[1] = *(_OWORD *)(v13 + 16);
        v8[2] = *(_OWORD *)(v13 + 32);
        v8[3] = *(_OWORD *)(v13 + 48);
        v8[4] = *(_OWORD *)(v13 + 64);
        v8[5] = *(_OWORD *)(v13 + 80);
        v8[6] = *(_OWORD *)(v13 + 96);
        v8[7] = *(_OWORD *)(v13 + 112);
        v8[8] = *(_OWORD *)(v13 + 128);
        v8[9] = *(_OWORD *)(v13 + 144);
        v8[10] = *(_OWORD *)(v13 + 160);
        v8[11] = *(_OWORD *)(v13 + 176);
        v8[12] = *(_OWORD *)(v13 + 192);
        v8[13] = *(_OWORD *)(v13 + 208);
        v8[14] = *(_OWORD *)(v13 + 224);
        *((_QWORD *)v8 + 30) = *(_QWORD *)(v13 + 240);
      }
    }
    else if ( v12 )
    {
      v7 = -1073741811;
      goto LABEL_19;
    }
    *(_DWORD *)(a4 + 8) = *((_DWORD *)v8 + 16);
    *(_QWORD *)a4 = *(_QWORD *)(a1 + 8) - (*((_DWORD *)v8 + 10) & 0xFFFFFFF);
    if ( a3 )
    {
      *a3 = *(_OWORD *)Destination;
      v8 = 0LL;
    }
  }
LABEL_19:
  SddlpFree(v8);
  return (unsigned int)v7;
}
