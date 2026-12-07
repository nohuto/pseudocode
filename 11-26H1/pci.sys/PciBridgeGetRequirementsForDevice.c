/*
 * XREFs of PciBridgeGetRequirementsForDevice
 * Callers:
 *     PciBridgeComputeRequirements
 * Callees:
 *     __security_check_cookie
 *     PciArbitrateRequirementInsideBridgeWindow
 *     PciGetDeviceProperty
 */

__int64 __fastcall PciBridgeGetRequirementsForDevice(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  _DEVICE_OBJECT *v7; // rcx
  __int64 result; // rax
  _DWORD *v9; // rdx
  char *v10; // r13
  unsigned int i; // r8d
  unsigned int v12; // esi
  char *v13; // rdi
  char v14; // cl
  unsigned int v15; // ecx
  unsigned int v16; // edx
  int v17; // r12d
  __int64 v18; // rdx
  char *v19; // rax
  bool v20; // zf
  ULONGLONG v21; // rax
  ULONGLONG v22; // rcx
  ULONGLONG v23; // rax
  bool v24; // dl
  int v25; // r12d
  int v26; // r12d
  unsigned __int64 v27; // rcx
  unsigned __int64 *v28; // rax
  unsigned __int64 v29; // rcx
  ULONGLONG v30; // rax
  ULONGLONG v31; // rcx
  __int64 *v32; // rax
  unsigned __int64 v33; // rcx
  unsigned __int64 *v34; // rax
  unsigned __int64 *v35; // r8
  unsigned __int64 v36; // rcx
  unsigned __int64 *v37; // rax
  unsigned __int64 v38; // rcx
  ULONGLONG v39; // rax
  ULONGLONG v40; // rcx
  __int64 *v41; // rax
  unsigned __int64 v42; // rcx
  unsigned __int64 *v43; // rax
  unsigned __int64 v44; // rcx
  ULONGLONG v45; // rax
  ULONGLONG v46; // rcx
  __int64 *v47; // rax
  unsigned __int64 v48; // rcx
  unsigned int j; // r8d
  unsigned __int64 v50; // rcx
  _QWORD *v51; // rdx
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rcx
  unsigned __int64 v56; // rax
  unsigned __int64 v57; // rcx
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // rcx
  unsigned __int64 v60; // rax
  unsigned __int64 v61; // rcx
  unsigned __int64 v62; // rax
  unsigned __int64 v63; // rcx
  unsigned __int64 v64; // rax
  unsigned __int64 v65; // rcx
  unsigned __int64 v66; // rax
  unsigned __int64 v67; // rcx
  unsigned __int8 v68; // [rsp+20h] [rbp-E0h]
  ULONGLONG MaximumAddress; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v70; // [rsp+30h] [rbp-D0h]
  PVOID P; // [rsp+38h] [rbp-C8h] BYREF
  ULONGLONG v72; // [rsp+40h] [rbp-C0h] BYREF
  ULONGLONG v73; // [rsp+48h] [rbp-B8h] BYREF
  _IO_RESOURCE_DESCRIPTOR *v74; // [rsp+50h] [rbp-B0h]
  __int64 v75; // [rsp+58h] [rbp-A8h]
  __int64 *v76; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v77; // [rsp+78h] [rbp-88h] BYREF
  __int64 v78; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v79; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v80; // [rsp+98h] [rbp-68h] BYREF
  __int64 v81; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v82; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v83; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v84; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v85; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int64 v86; // [rsp+118h] [rbp+18h] BYREF
  __int64 v87; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int64 v88; // [rsp+128h] [rbp+28h] BYREF
  unsigned __int64 v89; // [rsp+138h] [rbp+38h] BYREF
  __int64 v90; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int64 v91; // [rsp+148h] [rbp+48h] BYREF
  unsigned __int64 v92; // [rsp+158h] [rbp+58h] BYREF
  __int64 v93; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int64 v94; // [rsp+168h] [rbp+68h] BYREF
  __int128 v95; // [rsp+1B0h] [rbp+B0h]
  ULONGLONG Alignment; // [rsp+1C0h] [rbp+C0h] BYREF
  char v97; // [rsp+1C8h] [rbp+C8h]

  v4 = 0;
  v76 = a1;
  *(_BYTE *)(a3 + 64) = 0;
  *(_BYTE *)a3 = 0;
  *(_BYTE *)(a3 + 32) = 0;
  *(_QWORD *)(a3 + 72) = 0LL;
  *(_QWORD *)(a3 + 80) = 1LL;
  *(_QWORD *)(a3 + 16) = 1LL;
  *(_QWORD *)(a3 + 48) = 1LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 40) = 0LL;
  *(_QWORD *)(a3 + 88) = 0LL;
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_QWORD *)(a3 + 56) = 0LL;
  *(_BYTE *)(a4 + 64) = 0;
  *(_BYTE *)a4 = 0;
  *(_BYTE *)(a4 + 32) = 0;
  *(_QWORD *)(a4 + 72) = 0LL;
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_QWORD *)(a4 + 40) = 0LL;
  *(_QWORD *)(a4 + 80) = 1LL;
  *(_QWORD *)(a4 + 16) = 1LL;
  *(_QWORD *)(a4 + 48) = 1LL;
  *(_QWORD *)(a4 + 88) = 0LL;
  *(_QWORD *)(a4 + 24) = 0LL;
  *(_QWORD *)(a4 + 56) = 0LL;
  v75 = a2;
  Alignment = 0LL;
  v97 = 0;
  v7 = *(_DEVICE_OBJECT **)(a2 + 128);
  MaximumAddress = 0LL;
  v95 = 0LL;
  P = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  result = PciGetDeviceProperty(v7, DevicePropertyResourceRequirements, &P);
  if ( (int)result >= 0 )
  {
    v9 = P;
    if ( P )
    {
      v10 = (char *)P + 32;
      for ( i = 0; ; i = v70 + 1 )
      {
        v70 = i;
        if ( i >= v9[7] )
        {
          goto LABEL_125;
        }
        v84 = 1LL;
        v78 = 1LL;
        v81 = 1LL;
        v93 = 1LL;
        v87 = 1LL;
        v90 = 1LL;
        v12 = 0;
        v83 = 0LL;
        v77 = 0LL;
        v80 = 0LL;
        v85 = 0LL;
        v79 = 0LL;
        v82 = 0LL;
        v92 = 0LL;
        v86 = 0LL;
        v89 = 0LL;
        v94 = 0LL;
        v88 = 0LL;
        v91 = 0LL;
LABEL_6:
        if ( v12 < *((_DWORD *)v10 + 1) )
        {
          break;
        }
        for ( j = 0; j < 2; ++j )
        {
          v50 = v83;
          v51 = (_QWORD *)a3;
          if ( j )
          {
            v50 = v92;
            v51 = (_QWORD *)a4;
          }
          if ( v51[9] > v50 )
          {
            v50 = v51[9];
          }
          v52 = v51[1];
          v51[9] = v50;
          v53 = v77;
          if ( j )
          {
            v53 = v86;
          }
          if ( v52 > v53 )
          {
            v53 = v52;
          }
          v54 = v51[5];
          v51[1] = v53;
          v55 = v80;
          if ( j )
          {
            v55 = v89;
          }
          if ( v54 > v55 )
          {
            v55 = v54;
          }
          v56 = v84;
          v51[5] = v55;
          v57 = v51[10];
          if ( j )
          {
            v56 = v93;
          }
          if ( v56 > v57 )
          {
            v57 = v56;
          }
          v58 = v78;
          v51[10] = v57;
          v59 = v51[2];
          if ( j )
          {
            v58 = v87;
          }
          if ( v58 > v59 )
          {
            v59 = v58;
          }
          v60 = v81;
          v51[2] = v59;
          v61 = v51[6];
          if ( j )
          {
            v60 = v90;
          }
          if ( v60 > v61 )
          {
            v61 = v60;
          }
          v62 = v85;
          v51[6] = v61;
          v63 = v51[11];
          if ( j )
          {
            v62 = v94;
          }
          if ( v62 > v63 )
          {
            v63 = v62;
          }
          v64 = v79;
          v51[11] = v63;
          v65 = v51[3];
          if ( j )
          {
            v64 = v88;
          }
          if ( v64 > v65 )
          {
            v65 = v64;
          }
          v66 = v82;
          v51[3] = v65;
          v67 = v51[7];
          if ( j )
          {
            v66 = v91;
          }
          if ( v66 > v67 )
          {
            v67 = v66;
          }
          v51[7] = v67;
        }
        v9 = P;
        v10 += 32 * (unsigned int)(*((_DWORD *)v10 + 1) - 1) + 40;
      }
      v13 = &v10[32 * v12 + 8];
      v14 = v13[1];
      if ( v14 != 1 && ((v14 - 3) & 0xFB) != 0 )
      {
        goto LABEL_84;
      }
      if ( *v13 != 8 )
      {
        if ( v14 == 3 )
        {
          if ( (v13[4] & 0x44) == 0x40 )
          {
            goto LABEL_17;
          }
        }
        else if ( v14 != 7 )
        {
LABEL_15:
          if ( v14 == 1 && v13[4] < 0 )
          {
LABEL_17:
            v15 = *((_DWORD *)v10 + 1) - 1;
            if ( v12 < v15 )
            {
              do
              {
                v16 = v12 + 1;
                if ( v10[32 * v12 + 40] != 8 )
                {
                  break;
                }
                ++v12;
              }
              while ( v16 < v15 );
            }
            goto LABEL_84;
          }
          v17 = (unsigned __int8)v13[1];
          v68 = 1;
          v74 = (_IO_RESOURCE_DESCRIPTOR *)&v10[32 * v12 + 8];
          *((_QWORD *)&v95 + 1) = RtlIoDecodeMemIoResource(v74, &Alignment, 0LL, &MaximumAddress);
          while ( 1 )
          {
            if ( v12 >= *((_DWORD *)v10 + 1) - 1 || (v18 = 32LL * (v12 + 1), v10[v18 + 8] != 8) )
            {
              v24 = PciArbitrateRequirementInsideBridgeWindow(*v76, *(_QWORD *)(v75 + 128), v74, v68);
              v25 = v17 - 1;
              if ( v25 )
              {
                v26 = v25 - 2;
                if ( v26 && v26 != 4 )
                {
                  goto LABEL_84;
                }
                if ( (v13[4] & 4) != 0 )
                {
                  v27 = v80;
                  v28 = &v89;
                  if ( !v24 )
                  {
                    v27 = v89;
                  }
                  v29 = *((_QWORD *)&v95 + 1) + v27;
                  if ( v24 )
                  {
                    v28 = &v80;
                  }
                  *v28 = v29;
                  v30 = v81;
                  if ( !v24 )
                  {
                    v30 = v90;
                  }
                  v31 = Alignment;
                  if ( v30 > Alignment )
                  {
                    v31 = v30;
                  }
                  v32 = &v90;
                  if ( v24 )
                  {
                    v32 = &v81;
                  }
                  *v32 = v31;
                  if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) == 0 )
                  {
                    v33 = v82;
                    v34 = &v91;
                    v35 = &v82;
                    if ( !v24 )
                    {
                      v33 = v91;
                    }
                    goto LABEL_81;
                  }
LABEL_84:
                  ++v12;
                  goto LABEL_6;
                }
                v36 = v77;
                v37 = &v86;
                if ( !v24 )
                {
                  v36 = v86;
                }
                v38 = *((_QWORD *)&v95 + 1) + v36;
                if ( v24 )
                {
                  v37 = &v77;
                }
                *v37 = v38;
                v39 = v78;
                if ( !v24 )
                {
                  v39 = v87;
                }
                v40 = Alignment;
                if ( v39 > Alignment )
                {
                  v40 = v39;
                }
                v41 = &v87;
                if ( v24 )
                {
                  v41 = &v78;
                }
                *v41 = v40;
                if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) != 0 )
                {
                  goto LABEL_84;
                }
                v33 = v79;
                v34 = &v88;
                v35 = &v79;
                if ( !v24 )
                {
                  v33 = v88;
                }
              }
              else
              {
                v42 = v83;
                v43 = &v92;
                if ( !v24 )
                {
                  v42 = v92;
                }
                v44 = *((_QWORD *)&v95 + 1) + v42;
                if ( v24 )
                {
                  v43 = &v83;
                }
                *v43 = v44;
                v45 = v84;
                if ( !v24 )
                {
                  v45 = v93;
                }
                v46 = Alignment;
                if ( v45 > Alignment )
                {
                  v46 = v45;
                }
                v47 = &v93;
                if ( v24 )
                {
                  v47 = &v84;
                }
                *v47 = v46;
                if ( (MaximumAddress & 0xFFFFFFFF00000000uLL) != 0 )
                {
                  goto LABEL_84;
                }
                v33 = v85;
                v34 = &v94;
                v35 = &v85;
                if ( !v24 )
                {
                  v33 = v94;
                }
              }
LABEL_81:
              v48 = *((_QWORD *)&v95 + 1) + v33;
              if ( v24 )
              {
                v34 = v35;
              }
              *v34 = v48;
              goto LABEL_84;
            }
            ++v68;
            v13 = &v10[v18 + 8];
            v19 = &v10[v18];
            ++v12;
            if ( v17 == 3 )
            {
              break;
            }
            if ( v17 == 7 )
            {
              v20 = v19[9] == 3;
LABEL_28:
              if ( v20 )
              {
                goto LABEL_30;
              }
            }
            if ( v17 != (unsigned __int8)v19[9] )
            {
              goto LABEL_124;
            }
LABEL_30:
            v21 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v13, &v72, 0LL, &v73);
            v22 = *((_QWORD *)&v95 + 1);
            if ( *((_QWORD *)&v95 + 1) <= v21 )
            {
              v22 = v21;
            }
            v23 = Alignment;
            *((_QWORD *)&v95 + 1) = v22;
            if ( Alignment <= v72 )
            {
              v23 = v72;
            }
            Alignment = v23;
            if ( MaximumAddress <= v73 )
            {
              MaximumAddress = v73;
            }
          }
          v20 = v19[9] == 7;
          goto LABEL_28;
        }
        if ( (v13[4] & 0x44) == 0x44 )
        {
          goto LABEL_17;
        }
        goto LABEL_15;
      }
LABEL_124:
      v4 = -1073741762;
LABEL_125:
      ExFreePoolWithTag(P, 'BicP');
      return v4;
    }
  }
  return result;
}
