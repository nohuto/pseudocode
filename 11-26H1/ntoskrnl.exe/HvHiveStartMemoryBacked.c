/*
 * XREFs of HvHiveStartMemoryBacked
 * Callers:
 *     CmpCreateHive
 *     CmpGetSystemControlValues
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvIsInPlaceBaseBlockValid
 *     HvpAdjustHiveFreeDisplay
 *     HvpBuildMapForMemoryBackedHive
 *     HvpFillFileName
 *     HvpHeaderCheckSum
 *     memset_0
 *     SetFailureLocation
 */

__int64 __fastcall HvHiveStartMemoryBacked(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        int a3,
        unsigned int a4,
        _DWORD *a5,
        _QWORD *a6,
        int a7,
        unsigned __int16 *a8,
        int a9,
        _OWORD *a10,
        _OWORD *a11,
        __int64 a12,
        __int64 a13,
        _BYTE *a14,
        _DWORD *a15,
        __int64 a16)
{
  __int64 v18; // r12
  int v19; // eax
  _DWORD *v20; // rdi
  int v21; // ebx
  __int64 result; // rax
  __int64 v23; // rdx
  int v24; // r14d
  int v25; // eax
  int v26; // ecx
  int v27; // eax
  int v28; // ecx
  int v29; // eax
  int v30; // eax
  int v31; // ebp
  __int64 v32; // rdx
  char v33; // r11
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rax
  _OWORD *v37; // rax
  _OWORD *v38; // rcx
  __int128 v39; // xmm1
  int v40; // eax
  int v41; // edi
  int v42; // [rsp+20h] [rbp-58h]

  *(_QWORD *)(BugCheckParameter2 + 56) = a16;
  if ( (_DWORD)a2 == 2
    || (unsigned int)a2 >= 5
    || (a3 & 0xF5617EEC) != 0
    || a4 > 2
    || (unsigned int)(a7 - 1) > 7
    || !a5 && (((_DWORD)a2 - 1) & 0xFFFFFFFC) == 0 )
  {
    __fastfail(5u);
  }
  if ( a14 )
  {
    *a14 = 0;
  }
  if ( a6 )
  {
    *(_QWORD *)(BugCheckParameter2 + 24) = *a6;
    *(_QWORD *)(BugCheckParameter2 + 32) = a6[1];
    *(_QWORD *)(BugCheckParameter2 + 40) = a6[3];
    *(_QWORD *)(BugCheckParameter2 + 48) = a6[4];
  }
  v18 = 4LL;
  if ( a4 )
  {
    v19 = 4;
    if ( a4 == 1 )
    {
      v19 = 1;
    }
    *(_DWORD *)(BugCheckParameter2 + 168) = v19;
  }
  else
  {
    *(_DWORD *)(BugCheckParameter2 + 168) = 0;
  }
  *(_DWORD *)(BugCheckParameter2 + 216) = 2;
  *(_QWORD *)(BugCheckParameter2 + 8) = HvpGetCellPaged;
  *(_DWORD *)(BugCheckParameter2 + 160) = a3;
  *(_DWORD *)(BugCheckParameter2 + 136) = a7;
  *(_DWORD *)(BugCheckParameter2 + 132) = 4096;
  *(_QWORD *)(BugCheckParameter2 + 16) = HvpReleaseCellPaged;
  *(_QWORD *)(BugCheckParameter2 + 200) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *(_BYTE *)(BugCheckParameter2 + 194) = 1;
  switch ( (_DWORD)a2 )
  {
    case 0:
      LODWORD(a2) = !(a3 & 1);
      v20 = (_DWORD *)guard_dispatch_icall_no_overrides(*(unsigned int *)(BugCheckParameter2 + 132), a2, 825314627LL);
      if ( !v20 )
      {
        v42 = 96;
LABEL_20:
        v21 = -1073741670;
        SetFailureLocation(a16, 0, 25, -1073741670, v42);
        return (unsigned int)v21;
      }
      if ( (((a7 << 9) - 1) & (unsigned int)v20) != 0 )
      {
        guard_dispatch_icall_no_overrides((__int64)v20, *(unsigned int *)(BugCheckParameter2 + 132));
        LOBYTE(v23) = 1;
        v20 = (_DWORD *)guard_dispatch_icall_no_overrides(4096LL, v23, 842091843LL);
        if ( !v20 )
        {
          v42 = 112;
          goto LABEL_20;
        }
        *(_DWORD *)(BugCheckParameter2 + 132) = 4096;
        if ( a15 )
        {
          *a15 = 842091843;
        }
      }
      else if ( a15 )
      {
        *a15 = 825314627;
      }
      memset_0(v20, 0, 0x1000uLL);
      *v20 = 1718052210;
      v20[1] = 1;
      v20[2] = 1;
      v20[8] = 1;
      v20[9] = -1;
      v20[11] = 1;
      HvpFillFileName((__int64)v20, a8);
      v20[36] = 0;
      v24 = a3 & 0x80000;
      if ( v24 )
      {
        v20[36] = 2;
      }
      v20[5] = 1;
      v25 = v24 != 0 ? 6 : 3;
      v20[6] = v25;
      *(_DWORD *)(BugCheckParameter2 + 220) = v25;
      v20[41] = 1836346738;
      *(_DWORD *)(BugCheckParameter2 + 172) = 1;
      *(_DWORD *)(BugCheckParameter2 + 184) = 1;
      *(_DWORD *)(BugCheckParameter2 + 176) = 1;
      *(_QWORD *)(v20 + 3) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      if ( a10 )
      {
        *((_OWORD *)v20 + 7) = *a10;
        *((_OWORD *)v20 + 8) = *a10;
      }
      if ( a11 )
      {
        *(_OWORD *)(v20 + 37) = *a11;
      }
      *(_QWORD *)(BugCheckParameter2 + 64) = v20;
      v20[1022] = 0;
      return 0LL;
    case 4:
      *(_QWORD *)(BugCheckParameter2 + 64) = a5;
      v26 = a5[5];
      v27 = a5[6] - 4096;
      *(_BYTE *)(BugCheckParameter2 + 140) |= 3u;
      *(_QWORD *)(BugCheckParameter2 + 8) = HvpGetCellFlat;
      *(_QWORD *)(BugCheckParameter2 + 16) = HvpReleaseCellFlat;
      *(_DWORD *)(BugCheckParameter2 + 220) = v27 + (v26 << 12);
      *(_DWORD *)(BugCheckParameter2 + 280) = a5[10];
      *(_DWORD *)(BugCheckParameter2 + 216) = 1;
      if ( a15 )
      {
        *a15 = 0;
      }
      return 0LL;
    case 3:
      if ( !HvIsInPlaceBaseBlockValid(a5) )
      {
        SetFailureLocation(a16, 0, 25, -1073741492, 128);
        return 3221225804LL;
      }
      v28 = a5[5];
      v29 = a5[6];
      *(_BYTE *)(BugCheckParameter2 + 140) &= ~2u;
      *(_QWORD *)(BugCheckParameter2 + 64) = a5;
      *(_DWORD *)(BugCheckParameter2 + 216) = 1;
      *(_DWORD *)(BugCheckParameter2 + 220) = v29 - 4096 + (v28 << 12);
      a5[1022] = 0;
      v30 = a5[1];
      *(_DWORD *)(BugCheckParameter2 + 172) = v30;
      *(_DWORD *)(BugCheckParameter2 + 184) = v30;
      *(_DWORD *)(BugCheckParameter2 + 176) = v30;
      v31 = HvpAdjustHiveFreeDisplay(BugCheckParameter2, a5[10], 0);
      if ( v31 < 0 )
      {
        SetFailureLocation(a16, 0, 25, v31, 144);
        return (unsigned int)v31;
      }
      v21 = HvpBuildMapForMemoryBackedHive(BugCheckParameter2, (__int64)(a5 + 1024), a9, a12, a13);
      if ( v21 < 0 )
      {
        SetFailureLocation(a16, 0, 25, v21, 160);
        return (unsigned int)v21;
      }
      if ( a15 )
      {
        *a15 = 0;
      }
      if ( v21 != 1073741833 )
      {
        return 0LL;
      }
      return 2147483690LL;
    default:
      if ( *a5 != 1718052210
        || a5[7]
        || a5[8] != 1
        || a5[5] > 1u
        || (unsigned int)(a5[6] - 3) > 3
        || a5[10] > 0x7FFFE000u
        || (unsigned int)HvpHeaderCheckSum((__int64)a5) != a5[127] )
      {
        SetFailureLocation(a16, 0, 25, -1073741492, 176);
        return 3221225804LL;
      }
      LOBYTE(v32) = v33;
      v34 = guard_dispatch_icall_no_overrides(*(unsigned int *)(BugCheckParameter2 + 132), v32, 858869059LL);
      *(_QWORD *)(BugCheckParameter2 + 64) = v34;
      if ( !v34 )
      {
        v42 = 192;
        goto LABEL_20;
      }
      if ( (((a7 << 9) - 1) & (unsigned int)v34) != 0 )
      {
        guard_dispatch_icall_no_overrides(v34, *(unsigned int *)(BugCheckParameter2 + 132));
        LOBYTE(v35) = 1;
        v36 = guard_dispatch_icall_no_overrides(4096LL, v35, 875646275LL);
        *(_QWORD *)(BugCheckParameter2 + 64) = v36;
        if ( !v36 )
        {
          v42 = 208;
          goto LABEL_20;
        }
        *(_DWORD *)(BugCheckParameter2 + 132) = 4096;
        if ( a15 )
        {
          *a15 = 875646275;
        }
      }
      else if ( a15 )
      {
        *a15 = 858869059;
      }
      v37 = *(_OWORD **)(BugCheckParameter2 + 64);
      v38 = a5;
      do
      {
        *v37 = *v38;
        v37[1] = v38[1];
        v37[2] = v38[2];
        v37[3] = v38[3];
        v37[4] = v38[4];
        v37[5] = v38[5];
        v37[6] = v38[6];
        v39 = v38[7];
        v38 += 8;
        v37[7] = v39;
        v37 += 8;
        --v18;
      }
      while ( v18 );
      *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4092LL) = a5[1023];
      *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4088LL) = a5[1022];
      v40 = a5[1];
      *(_DWORD *)(BugCheckParameter2 + 172) = v40;
      *(_DWORD *)(BugCheckParameter2 + 184) = v40;
      *(_DWORD *)(BugCheckParameter2 + 176) = v40;
      *(_DWORD *)(BugCheckParameter2 + 220) = *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 24LL)
                                            - 4096
                                            + (*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 20LL) << 12);
      v31 = HvpAdjustHiveFreeDisplay(BugCheckParameter2, a5[10], 0);
      if ( v31 < 0 )
      {
        guard_dispatch_icall_no_overrides(
          *(_QWORD *)(BugCheckParameter2 + 64),
          *(unsigned int *)(BugCheckParameter2 + 132));
        *(_QWORD *)(BugCheckParameter2 + 64) = 0LL;
        SetFailureLocation(a16, 0, 25, v31, 224);
        return (unsigned int)v31;
      }
      v41 = HvpBuildMapForMemoryBackedHive(BugCheckParameter2, (__int64)(a5 + 1024), a9, a12, a13);
      if ( v41 < 0 )
      {
        SetFailureLocation(a16, 0, 25, -1073741492, 240);
        guard_dispatch_icall_no_overrides(
          *(_QWORD *)(BugCheckParameter2 + 64),
          *(unsigned int *)(BugCheckParameter2 + 132));
        *(_QWORD *)(BugCheckParameter2 + 64) = 0LL;
        return 3221225804LL;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 144LL) & 1) != 0 && a14 )
      {
        *a14 = 1;
      }
      *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 144LL) &= ~1u;
      HvpFillFileName(*(_QWORD *)(BugCheckParameter2 + 64), a8);
      result = 0LL;
      if ( v41 == 1073741833 )
      {
        return 2147483690LL;
      }
      break;
  }
  return result;
}
