/*
 * XREFs of IppLbPrevalidateReceive @ 0x14006E2B0
 * Callers:
 *     IppLbIndicatePackets @ 0x14006DF60 (IppLbIndicatePackets.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x14008B3D0 (IN6_IS_ADDR_LOOPBACK.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14015C83C (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppLbPrevalidateReceive(__int64 a1, _QWORD *a2, __int64 a3, unsigned __int8 *a4)
{
  unsigned int v4; // r15d
  unsigned __int8 v5; // bp
  __int64 v8; // rdi
  __int64 v9; // rbx
  struct _NET_BUFFER *v10; // rsi
  int v11; // eax
  PMDL CurrentMdl; // rcx
  char *v13; // rax
  __int64 CurrentMdlOffset; // r8
  char *v15; // r12
  __int16 v16; // r8
  char v17; // dl
  int v18; // ecx
  int v19; // eax
  unsigned int v20; // ecx
  int v21; // ebx
  __int64 v22; // rax
  const IN6_ADDR *v23; // rbp
  _DWORD *v24; // r15
  int v25; // eax
  __int64 v26; // rdx
  char v27; // al
  _DWORD *v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  ULONG v33; // edx
  ULONG v34; // ecx
  _QWORD *v35; // rcx
  int v37; // [rsp+30h] [rbp-58h]
  __int64 v38; // [rsp+38h] [rbp-50h]
  unsigned __int8 v39; // [rsp+90h] [rbp+8h]
  int v40; // [rsp+98h] [rbp+10h]

  v4 = 0;
  v5 = 0;
  v40 = 0;
  do
  {
    v8 = *a2;
    v9 = *(_QWORD *)(*a2 + 8LL);
    v10 = *(struct _NET_BUFFER **)(v9 + 8);
    if ( !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation
                                        + 9 * (*(_WORD *)(a1 + 28) & 1)
                                        + 4)) )
      break;
    v11 = *(_DWORD *)(v8 + 32);
    if ( v11 != 6 && v11 != 17 )
      break;
    if ( *(_WORD *)(v8 + 60) != *(_WORD *)(a1 + 40) || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 216) + 8LL) + 416LL) )
      break;
    CurrentMdl = v10->CurrentMdl;
    v13 = (char *)((CurrentMdl->MdlFlags & 5) != 0
                 ? CurrentMdl->MappedSystemVa
                 : MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u));
    CurrentMdlOffset = v10->CurrentMdlOffset;
    v37 = *(_DWORD *)(v8 + 196);
    if ( *(_DWORD *)(v10->Link.Region + 40) - (int)CurrentMdlOffset < v37 + (unsigned int)*(unsigned __int16 *)(v8 + 60) )
      break;
    v15 = &v13[CurrentMdlOffset];
    v16 = *(_WORD *)(a1 + 28);
    if ( v16 == 2 )
    {
      if ( *((_WORD *)v15 + 3) & 0x20 | (unsigned __int16)(8 * __ROR2__(*((_WORD *)v15 + 3) & 0xFF1F, 8)) )
        break;
    }
    if ( *(_DWORD *)(v8 + 256) != 1 || v5 && v5 != *(_DWORD *)(v8 + 32) )
      break;
    v5 = *(_BYTE *)(v8 + 32);
    v39 = v5;
    if ( v5 == 6 )
    {
      v17 = v15[*(unsigned __int16 *)(a1 + 40) + 13] & 8;
    }
    else
    {
      v17 = 0;
      if ( v16 == 23 && !*(_WORD *)&v15[*(unsigned __int16 *)(a1 + 40) + 6] )
        break;
    }
    v18 = *(_DWORD *)(v9 + 136);
    *(_QWORD *)(v9 + 112) = 0LL;
    v19 = v18 & 0x7FFFFFFF;
    v20 = v18 | 0x80000000;
    if ( !v17 )
      v20 = v19;
    *(_DWORD *)(v9 + 136) = v20;
    v21 = 0;
    *(_BYTE *)(v8 + 16) |= 9u;
    v22 = *(_QWORD *)(v8 + 224);
    *(_BYTE *)(v8 + 17) = 0;
    v23 = **(const IN6_ADDR ***)(v22 + 16);
    v24 = *(_DWORD **)(*(_QWORD *)(v8 + 216) + 8LL);
    v38 = *(_QWORD *)(*(_QWORD *)v24 + 40LL);
    v25 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v38 + 168))(v23);
    v26 = v25;
    if ( v25 != 14 )
    {
      v27 = *(_WORD *)(v38 + 28) == 23 ? IN6_IS_ADDR_LOOPBACK(v23) : v23->u.Byte[0] == 127;
      if ( !v27 )
      {
        if ( (int)v26 > 1 )
        {
          if ( (int)v26 < 14 )
            v28 = &v24[v26 + 192];
          else
            v28 = *(_DWORD **)v24;
        }
        else
        {
          v28 = v24 + 2;
        }
        v21 = *v28 & 0xFFFFFFF;
      }
    }
    v29 = *(_QWORD *)(v8 + 224);
    v5 = v39;
    *(_DWORD *)(v8 + 20) = v21;
    v30 = **(_QWORD **)(v29 + 16);
    v31 = *(_QWORD *)(v8 + 216);
    *(_QWORD *)(v8 + 32) = v31;
    *(_QWORD *)(v8 + 24) = v30;
    *(_DWORD *)(v8 + 40) = *(_DWORD *)(v31 + 188);
    *(_DWORD *)(v8 + 44) = v39;
    *(_DWORD *)(v8 + 48) = v37 + *(unsigned __int16 *)(a1 + 40);
    *(_QWORD *)(v8 + 56) = *(_QWORD *)(v29 + 8);
    *(_DWORD *)(v8 + 64) = *(_DWORD *)(*(_QWORD *)(v29 + 8) + 8LL);
    if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
    if ( IsEnabledDeviceUsageNoInline )
      *(_QWORD *)(v8 + 72) = *(_QWORD *)(v8 + 280);
    v33 = *(_DWORD *)(v8 + 48);
    *(_QWORD *)(v8 + 80) = &v15[*(unsigned __int16 *)(a1 + 40)];
    *(_QWORD *)(v8 + 88) = 0LL;
    if ( v33 )
    {
      v34 = v33 + v10->CurrentMdlOffset;
      if ( v34 >= *(_DWORD *)(v10->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v10, v33, 0, 0LL);
      }
      else
      {
        v10->DataOffset += v33;
        v10->DataLength -= v33;
        v10->CurrentMdlOffset = v34;
      }
    }
    v35 = (_QWORD *)*a2;
    if ( *a2 )
    {
      *a2 = *v35;
      *v35 = 0LL;
      if ( (_QWORD *)a2[1] == v35 )
        a2[1] = a2;
    }
    v4 = ++v40;
    **(_QWORD **)(a3 + 8) = v8;
    *(_QWORD *)(a3 + 8) = v8;
  }
  while ( *a2 );
  if ( v4 )
    *a4 = v5;
  return v4;
}
