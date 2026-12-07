/*
 * XREFs of IppDiscardReceivedPackets
 * Callers:
 *     IppDispatchReceivePacketHelper
 *     IppInspectInjectForward
 *     IppIpsProviderDropPackets
 *     IppProcessDeliverList
 *     IppReceiveEsp
 *     IppReceivePackets
 *     Ipv4pProcessOptions
 *     Ipv4pReceiveRoutingHeader
 *     Ipv4pValidateNetBuffer
 *     Ipv6pProcessOptions
 *     Ipv6pValidateNetBuffer
 * Callees:
 *     IppGetScopeId
 *     IppInspectForwardedvSwitchPacket
 *     IppLogPacketDiscard
 *     memset
 *     ShimIpDiscardV4
 *     ShimIpDiscardV6
 *     ShimIpForwardDiscard
 */

__int64 __fastcall IppDiscardReceivedPackets(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        int a7)
{
  unsigned int LockArray_high; // eax
  __int64 v9; // r10
  unsigned int v11; // edi
  unsigned __int64 v12; // rdx
  char v13; // r14
  __int64 v14; // r8
  __int64 v15; // r15
  __int64 v17; // rax
  __int64 v18; // rax
  _DWORD *v19; // r9
  int v20; // r11d
  __int128 *v21; // r15
  __int64 v22; // r14
  __int64 v23; // rdx
  __int64 v24; // rax
  int v25; // r8d
  char v26; // cl
  int v27; // edx
  unsigned int *v28; // r11
  unsigned int v29; // r10d
  __int64 v30; // r12
  __int64 v31; // rdi
  int v32; // eax
  char v33; // cl
  unsigned int v34; // r9d
  unsigned int v35; // eax
  char v36; // r14
  unsigned int *v38; // r8
  __int64 v39; // rdx
  _DWORD *v40; // rcx
  __int64 v41; // rax
  unsigned int *v42; // r9
  __int64 v43; // rax
  __int64 v44; // r8
  int v45; // eax
  int v46; // [rsp+60h] [rbp-A0h]
  unsigned int *v47; // [rsp+68h] [rbp-98h]
  __int128 v48; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v49[12]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v50; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v51; // [rsp+100h] [rbp+0h]
  int v52; // [rsp+110h] [rbp+10h]
  int v53; // [rsp+170h] [rbp+70h]
  char v54; // [rsp+178h] [rbp+78h]
  int v55; // [rsp+180h] [rbp+80h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = *(_QWORD *)(a1 + 20264);
  v11 = 0;
  v12 = (unsigned __int64)LockArray_high << 8;
  v13 = 1;
  v14 = LockArray_high;
  v15 = a4;
  v54 = 1;
  if ( a3 )
  {
    v17 = *(_QWORD *)(a3 + 224);
    if ( *(_DWORD *)v17 == 1769173065 )
    {
      v18 = *(_QWORD *)(v17 + 104);
LABEL_4:
      v19 = *(_DWORD **)(v18 + 8 * v14);
      goto LABEL_5;
    }
  }
  v19 = 0LL;
  if ( v15 )
  {
    v18 = *(_QWORD *)(v15 + 104);
    goto LABEL_4;
  }
LABEL_5:
  v20 = 256;
  if ( a2 == 4 )
  {
LABEL_39:
    v54 = v13;
    ++*(_DWORD *)(v12 + v9 + 160);
    if ( a2 != 4 && a3 )
    {
      *(_DWORD *)(a3 + 48) = 0;
    }
    if ( v19 )
    {
      ++v19[18];
    }
  }
  else
  {
    if ( a2 == 9 )
    {
      v36 = 0;
      ++*(_DWORD *)(v12 + v9 + 212);
      goto LABEL_32;
    }
    if ( a2 <= 256 )
    {
      if ( a2 == 256 )
      {
        v54 = 0;
      }
      else
      {
        switch ( a2 )
        {
          case 1:
          case 6:
          case 12:
          case 13:
            ++*(_DWORD *)(v12 + v9 + 112);
            if ( v19 )
            {
              ++v19[16];
            }
            break;
          case 2:
            v54 = 0;
            ++*(_DWORD *)(v12 + v9 + 120);
            if ( !a3 )
            {
              goto LABEL_31;
            }
            *(_DWORD *)(a3 + 48) = 0;
            break;
          case 3:
            ++*(_DWORD *)(v12 + v9 + 124);
            break;
          case 5:
            ++*(_DWORD *)(v12 + v9 + 128);
            if ( v19 )
            {
              ++v19[17];
            }
            break;
          case 7:
            ++*(_DWORD *)(v12 + v9 + 116);
            if ( !a3 )
            {
              goto LABEL_31;
            }
            *(_DWORD *)(a3 + 48) = 0;
            break;
          case 8:
          case 128:
          case 129:
          case 131:
            goto LABEL_39;
          case 10:
            v13 = 0;
            if ( a3 )
            {
              *(_DWORD *)(a3 + 48) = 0;
            }
            goto LABEL_39;
          default:
            break;
        }
      }
    }
  }
  if ( a3 )
  {
    v21 = *(__int128 **)(a3 + 216);
    v52 = 0;
    v50 = 0LL;
    v51 = 0LL;
    v48 = 0LL;
    if ( v21 )
    {
      v22 = *((_QWORD *)v21 + 1);
      if ( *(_DWORD *)v21 == 1634496585 )
      {
LABEL_18:
        v24 = *(_QWORD *)(a3 + 216);
        if ( v24 && *(_DWORD *)v24 == 1701736521 )
        {
          v25 = *(_DWORD *)(*(_QWORD *)(v24 + 16) + 24LL);
        }
        else
        {
          v25 = 0;
        }
        v26 = *(_BYTE *)(a3 + 184);
        v55 = v25;
        if ( (v26 & 0x10) != 0 )
        {
          v27 = 0;
        }
        else
        {
          v27 = *(_DWORD *)(*(_QWORD *)(a3 + 224) + 24LL);
        }
        v28 = *(unsigned int **)(a3 + 264);
        v29 = *(_DWORD *)(a1 + 24);
        v30 = *(_QWORD *)(a3 + 8);
        v31 = *(_QWORD *)(*(_QWORD *)(a3 + 224) + 8LL);
        v53 = v27;
        v47 = v28;
        v46 = v29;
        if ( (*(_BYTE *)(*(_QWORD *)v22 + 64LL) & 0x20) != 0 )
        {
          memset(v49, 0, 0x58uLL);
          v43 = FwppGetvSwitchNblContext(v30);
          if ( (*(_DWORD *)(v30 + 136) & 0x1000000) == 0 )
          {
            *(_BYTE *)(v43 + 72) = 1;
          }
          v49[10] = v43;
          LODWORD(v49[1]) = v53;
          LODWORD(v49[3]) = v55;
          v49[4] = v47;
          LOWORD(v49[9]) = 256;
          v49[0] = v31;
          BYTE4(v49[1]) = 0;
          v49[2] = v22;
          BYTE4(v49[3]) = 0;
          if ( v21 )
          {
            v45 = *((_DWORD *)v21 + 6);
            v49[5] = **((_QWORD **)v21 + 2);
            LODWORD(v49[6]) = v45;
          }
          else
          {
            v49[5] = 0LL;
            LODWORD(v49[6]) = 0;
          }
          v49[7] = 0LL;
          v49[8] = v30;
          v11 = ((unsigned int)IppInspectForwardedvSwitchPacket(v46, (__int64)v49, v44) == 3) + 1;
          goto LABEL_30;
        }
        v32 = *(_DWORD *)(a3 + 48);
        v33 = (v26 & 0x10) != 0;
        if ( a2 >= 127 )
        {
          v11 = 0;
          if ( a2 >= 255 )
          {
LABEL_28:
            if ( v30 )
            {
              *(_DWORD *)(v30 + 136) &= ~0x800000u;
            }
LABEL_30:
            v15 = a4;
            v20 = 256;
            goto LABEL_31;
          }
          v35 = ShimIpForwardDiscard(
                  v29,
                  *(_QWORD *)(*(_QWORD *)(a3 + 224) + 8LL),
                  v27,
                  (int **)v22,
                  v25,
                  v28,
                  (__int64)v21,
                  v32,
                  v30,
                  v33,
                  a2);
        }
        else
        {
          v34 = *(_DWORD *)(v22 + 8);
          if ( v29 )
          {
            v35 = ShimIpDiscardV6((__int64)v28, v31, (__int64)v21, v34, v27, v33, v32, a3, v30, a2);
          }
          else
          {
            v35 = ShimIpDiscardV4(v28, v31, (__int64)v21, v34, v27, v33, v32, a3, v30, a2);
          }
        }
        v11 = v35;
        goto LABEL_28;
      }
    }
    else
    {
      v22 = *(_QWORD *)(*(_QWORD *)(a3 + 224) + 8LL);
    }
    v23 = *(_QWORD *)(a3 + 248);
    *(_QWORD *)&v51 = &v48;
    DWORD2(v51) = *(_DWORD *)(a3 + 256);
    *((_QWORD *)&v50 + 1) = v22;
    *(_QWORD *)&v48 = v23;
    DWORD2(v48) = IppGetScopeId((_DWORD *)v22, v23);
    v21 = &v50;
    goto LABEL_18;
  }
LABEL_31:
  v36 = v54;
LABEL_32:
  if ( unk_140236826 < 0 || byte_140231D10 )
  {
    if ( a3 )
    {
      v38 = *(unsigned int **)(a3 + 264);
      v39 = *(_QWORD *)(a3 + 8);
      v40 = *(_DWORD **)(*(_QWORD *)(a3 + 224) + 8LL);
      v41 = *(_QWORD *)(a3 + 216);
      if ( v41 && *(_DWORD *)v41 == 1634496585 )
      {
        v42 = **(unsigned int ***)(v41 + 16);
      }
      else
      {
        v42 = *(unsigned int **)(a3 + 248);
      }
      v20 = *(_DWORD *)(a3 + 44);
    }
    else
    {
      v40 = *(_DWORD **)(v15 + 8);
      v38 = 0LL;
      v39 = a5;
      v42 = 0LL;
    }
    IppLogPacketDiscard(*(_WORD *)(a1 + 28), v20, v38, v42, a2, 1, 1, v39, v40, a6, a7);
  }
  if ( !v11 )
  {
    return v36 == 0;
  }
  return v11;
}
