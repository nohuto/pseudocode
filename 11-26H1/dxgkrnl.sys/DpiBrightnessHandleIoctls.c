/*
 * XREFs of ?DpiBrightnessHandleIoctls@@YAJPEAU_DEVICE_OBJECT@@KKKPEAXK1PEA_K@Z
 * Callers:
 *     DpiPdoDispatchIoctl
 * Callees:
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall DpiBrightnessHandleIoctls(
        struct _DEVICE_OBJECT *a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        unsigned __int8 *a5,
        unsigned int a6,
        char *a7,
        unsigned __int64 *a8)
{
  __int64 (__fastcall **DeviceExtension)(struct _DEVICE_OBJECT *, __int64, _QWORD *); // rsi
  unsigned int v10; // ebx
  int v12; // r8d
  unsigned int v13; // r14d
  int v14; // r8d
  int v15; // r8d
  int v16; // r8d
  ULONG TimeIncrement; // eax
  __int64 (__fastcall *v18)(struct _DEVICE_OBJECT *, __int64, _QWORD *); // rax
  unsigned int v19; // ebx
  int v20; // ecx
  int v21; // eax
  _DWORD *Pool2; // rax
  _DWORD *v23; // rdi
  _DWORD *v24; // r8
  __int128 v25; // xmm0
  int v26; // eax
  __int64 (__fastcall *v27)(struct _DEVICE_OBJECT *, __int64, _DWORD *); // rax
  int v28; // eax
  unsigned int v29; // ebx
  int v31; // r8d
  int v32; // r8d
  __int64 v33; // rdx
  int v34; // eax
  int v35; // eax
  int v36; // eax
  _DWORD *v37; // r14
  int v38; // eax
  __int64 i; // rcx
  int v40; // eax
  __int64 (__fastcall *v41)(struct _DEVICE_OBJECT *, __int64, _QWORD *); // rax
  int v42; // eax
  int v43; // r14d
  int v44; // eax
  int v45; // eax
  unsigned int v46; // edx
  unsigned int v47; // r8d
  __int64 v48; // rax
  __int64 v49; // rcx
  int v50; // r14d
  int v51; // eax
  int v52; // eax
  unsigned int v53; // edx
  int v54; // eax
  int v55; // eax
  _QWORD v56[2]; // [rsp+30h] [rbp-79h] BYREF
  _OWORD v57[6]; // [rsp+40h] [rbp-69h] BYREF

  DeviceExtension = (__int64 (__fastcall **)(struct _DEVICE_OBJECT *, __int64, _QWORD *))a1->DeviceExtension;
  v10 = a2;
  LODWORD(v56[0]) = a2;
  *a8 = 0LL;
  if ( !*((_BYTE *)DeviceExtension + 1161) )
  {
    v12 = a3 - 2296832;
    if ( !v12 )
    {
      if ( a6 >= 8 )
      {
        LODWORD(v56[0]) = 0;
        *(_QWORD *)a7 = 0LL;
        *a8 = 8LL;
        if ( *((_WORD *)DeviceExtension + 2300) )
        {
          *(_DWORD *)a7 = 3;
          v52 = DeviceExtension[581](a1, a2, v56);
          v29 = v52;
          if ( v52 < 0 )
          {
            WdLogSingleEntry1(3LL, v52);
            WdLogGlobalForLineNumber = 1623;
            return v29;
          }
          v53 = v56[0] & 2 | v56[0] & 1 | *((_DWORD *)a7 + 1) & 0xFFFFFFF8;
          v54 = v56[0] & 4;
        }
        else
        {
          if ( !*((_WORD *)DeviceExtension + 2336) )
          {
            if ( *((_WORD *)DeviceExtension + 2380) )
            {
              *(_DWORD *)a7 = 1;
              return 0;
            }
            else
            {
              v29 = -1073741637;
              WdLogSingleEntry1(3LL, -1073741637LL);
              WdLogGlobalForLineNumber = 1652;
            }
            return v29;
          }
          *(_DWORD *)a7 = 2;
          v55 = ((__int64 (__fastcall *)(struct _DEVICE_OBJECT *, _QWORD *))DeviceExtension[591])(a1, v56);
          v29 = v55;
          if ( v55 < 0 )
          {
            WdLogSingleEntry1(3LL, v55);
            WdLogGlobalForLineNumber = 1639;
            return v29;
          }
          v53 = v56[0] & 1 | *((_DWORD *)a7 + 1) & 0xFFFFFFFC;
          v54 = v56[0] & 2;
        }
        *((_DWORD *)a7 + 1) = v54 | v53;
      }
      else
      {
        return (unsigned int)-1073741789;
      }
      return v29;
    }
    v13 = 4;
    v14 = v12 - 4;
    if ( v14 )
    {
      v15 = v14 - 4;
      if ( v15 )
      {
        v16 = v15 - 4;
        if ( !v16 )
        {
          memset(v57, 0, sizeof(v57));
          v57[0] = 0x6000000028uLL;
          memset(&v57[1], 0, 28);
          TimeIncrement = KeQueryTimeIncrement();
          LODWORD(v57[4]) = 1;
          *(_QWORD *)&v57[3] = SharedUserData.TickCountQuad * TimeIncrement;
          v18 = DeviceExtension[504];
          if ( v18 )
          {
            *((_QWORD *)&v57[3] + 1) = *(_QWORD *)((char *)v18 + 412);
          }
          v19 = v56[0];
          DWORD1(v57[4]) = v56[0];
          if ( a4 < 0x20 )
          {
            v29 = -1073741306;
          }
          else
          {
            DWORD2(v57[4]) = *(_DWORD *)a5;
            if ( DWORD2(v57[4]) == 1 || DWORD2(v57[4]) == 2 )
            {
              DWORD2(v57[5]) |= 1u;
              *(_QWORD *)((char *)&v57[4] + 12) = a5[4];
              if ( *((_WORD *)DeviceExtension + 2380) )
              {
                v35 = ((__int64 (__fastcall *)(struct _DEVICE_OBJECT *))DeviceExtension[600])(a1);
                v29 = v35;
                if ( v35 < 0 )
                {
                  WdLogSingleEntry1(3LL, v35);
                  WdLogGlobalForLineNumber = 1832;
                }
              }
              else
              {
                v29 = -1073741637;
                WdLogSingleEntry1(3LL, -1073741637LL);
                WdLogGlobalForLineNumber = 1840;
              }
            }
            else if ( DWORD2(v57[4]) == 3 )
            {
              if ( *((_WORD *)DeviceExtension + 2300) )
              {
                HIDWORD(v57[4]) = *((_DWORD *)a5 + 1);
                v20 = DWORD2(v57[5]) | 1;
                LODWORD(v57[5]) = *((_DWORD *)a5 + 2);
                v21 = *((_DWORD *)a5 + 3);
                DWORD2(v57[5]) |= 1u;
                if ( (v21 & 7) != 0 )
                {
                  DWORD2(v57[5]) = v20 & 0xFFFFFFFE;
                }
                Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'trpD');
                v23 = Pool2;
                if ( Pool2 )
                {
                  v24 = Pool2;
                  v25 = *(_OWORD *)(a5 + 12);
                  *Pool2 = *((_DWORD *)a5 + 1);
                  Pool2[1] = *((_DWORD *)a5 + 2);
                  v26 = *((_DWORD *)a5 + 7);
                  *(_OWORD *)(v23 + 3) = v25;
                  v23[7] = v26;
                  v27 = (__int64 (__fastcall *)(struct _DEVICE_OBJECT *, __int64, _DWORD *))DeviceExtension[579];
                  v23[2] = 24;
                  v28 = v27(a1, v19, v24);
                  v29 = v28;
                  if ( v28 < 0 )
                  {
                    WdLogSingleEntry1(3LL, v28);
                    WdLogGlobalForLineNumber = 1804;
                  }
                  ExFreePoolWithTag(v23, 'trpD');
                }
                else
                {
                  v29 = -1073741801;
                  WdLogSingleEntry1(6LL, -1073741801LL);
                  WdLogGlobalForLineNumber = 1788;
                }
              }
              else
              {
                WdLogSingleEntry1(3LL, -1073741637LL);
                WdLogGlobalForLineNumber = 1813;
                v29 = -1073741637;
              }
            }
            else
            {
              DWORD2(v57[5]) |= 1u;
              v29 = -1073741637;
              *(_QWORD *)((char *)&v57[4] + 12) = 0LL;
              WdLogSingleEntry1(3LL, SDWORD2(v57[4]));
              WdLogGlobalForLineNumber = 1853;
            }
          }
          DWORD1(v57[5]) = v29;
          DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v57, 0x200000000LL);
          return v29;
        }
        v31 = v16 - 4;
        if ( v31 )
        {
          v32 = v31 - 4;
          if ( !v32 )
          {
            if ( a4 >= 4 )
            {
              v33 = *(int *)a5;
              switch ( (_DWORD)v33 )
              {
                case 0:
                  v13 = 0;
                  goto LABEL_33;
                case 1:
                  v13 = 1;
                  goto LABEL_33;
                case 2:
                  v13 = 2;
                  goto LABEL_33;
                case 3:
                  v13 = 3;
                  goto LABEL_33;
                case 4:
LABEL_33:
                  if ( *((_WORD *)DeviceExtension + 2300) )
                  {
                    v36 = DeviceExtension[583](a1, v10, (_QWORD *)v13);
                    v29 = v36;
                    if ( v36 < 0 )
                    {
                      WdLogSingleEntry1(3LL, v36);
                      WdLogGlobalForLineNumber = 2065;
                    }
                    return v29;
                  }
                  if ( *((_WORD *)DeviceExtension + 2336) )
                  {
                    v34 = ((__int64 (__fastcall *)(struct _DEVICE_OBJECT *, _QWORD))DeviceExtension[593])(a1, v13);
                    v29 = v34;
                    if ( v34 < 0 )
                    {
                      WdLogSingleEntry1(3LL, v34);
                      WdLogGlobalForLineNumber = 2075;
                    }
                    return v29;
                  }
                  WdLogSingleEntry1(3LL, -1073741637LL);
                  WdLogGlobalForLineNumber = 2083;
                  return (unsigned int)-1073741637;
              }
              WdLogSingleEntry1(3LL, v33);
              WdLogGlobalForLineNumber = 2049;
              return (unsigned int)-1073741637;
            }
            return (unsigned int)-1073741306;
          }
          if ( v32 != 4 )
          {
            v29 = -1073741637;
            WdLogSingleEntry1(3LL, -1073741637LL);
            WdLogGlobalForLineNumber = 2168;
            return v29;
          }
          if ( a6 < 0x604 )
          {
            return (unsigned int)-1073741306;
          }
          *a8 = 1540LL;
          memset(a7, 0, 0x604uLL);
          if ( !*((_WORD *)DeviceExtension + 2336) )
          {
            WdLogSingleEntry1(3LL, -1073741637LL);
            WdLogGlobalForLineNumber = 2158;
            return (unsigned int)-1073741637;
          }
          v37 = ExAllocatePool2(POOL_FLAG_PAGED, 0x604uLL, 'trpD');
          if ( !v37 )
          {
            v29 = -1073741801;
            WdLogSingleEntry1(6LL, -1073741801LL);
            WdLogGlobalForLineNumber = 2125;
            return v29;
          }
          v38 = ((__int64 (__fastcall *)(struct _DEVICE_OBJECT *, _DWORD *))DeviceExtension[594])(a1, v37);
          v29 = v38;
          if ( v38 < 0 )
          {
            WdLogSingleEntry1(3LL, v38);
            WdLogGlobalForLineNumber = 2148;
          }
          else
          {
            *(_WORD *)a7 = *(_WORD *)v37;
            *((_WORD *)a7 + 1) = *((_WORD *)v37 + 1);
            for ( i = 0LL; i != 256; ++i )
            {
              *(_WORD *)&a7[2 * i + 4] = *((_WORD *)v37 + i + 2);
              *(_WORD *)&a7[2 * i + 516] = *((_WORD *)v37 + i + 258);
              *(_WORD *)&a7[2 * i + 1028] = *((_WORD *)v37 + i + 514);
            }
          }
LABEL_56:
          ExFreePoolWithTag(v37, 'trpD');
          return v29;
        }
        if ( a4 >= 4 )
        {
          if ( *((_WORD *)DeviceExtension + 2336) )
          {
            LODWORD(v56[0]) = *(_DWORD *)a5 & 1;
            v40 = ((__int64 (__fastcall *)(struct _DEVICE_OBJECT *, _QWORD *))DeviceExtension[592])(a1, v56);
            v29 = v40;
            if ( v40 < 0 )
            {
              WdLogSingleEntry1(3LL, v40);
              WdLogGlobalForLineNumber = 2003;
            }
            return v29;
          }
          WdLogSingleEntry1(3LL, -1073741637LL);
          WdLogGlobalForLineNumber = 2011;
          return (unsigned int)-1073741637;
        }
      }
      else if ( a6 >= 0xC )
      {
        *a8 = 12LL;
        *(_QWORD *)a7 = 0LL;
        *((_DWORD *)a7 + 2) = 0;
        if ( *((_WORD *)DeviceExtension + 2300) )
        {
          *(_DWORD *)a7 = 3;
          v41 = DeviceExtension[580];
          v56[0] = 0LL;
          v42 = v41(a1, a2, v56);
          v29 = v42;
          if ( v42 < 0 )
          {
            WdLogSingleEntry1(3LL, v42);
            WdLogGlobalForLineNumber = 1714;
          }
          else
          {
            *(_QWORD *)(a7 + 4) = v56[0];
          }
          return v29;
        }
        if ( *((_WORD *)DeviceExtension + 2336) )
        {
          v43 = 2;
        }
        else
        {
          if ( !*((_WORD *)DeviceExtension + 2380) )
          {
            v29 = -1073741637;
            WdLogSingleEntry1(3LL, 0LL);
            WdLogGlobalForLineNumber = 1693;
            return v29;
          }
          v43 = 1;
        }
        *(_DWORD *)a7 = v43;
        v44 = ((__int64 (__fastcall *)(struct _DEVICE_OBJECT *, char *))DeviceExtension[601])(a1, a7 + 4);
        v29 = v44;
        if ( v44 < 0 )
        {
          WdLogSingleEntry1(3LL, v44);
          WdLogGlobalForLineNumber = 1726;
        }
        return v29;
      }
    }
    else if ( a6 >= 0xD0 )
    {
      *a8 = 208LL;
      memset(a7, 0, 0xD0uLL);
      if ( !*((_WORD *)DeviceExtension + 2300) )
      {
        if ( *((_WORD *)DeviceExtension + 2336) )
        {
          v50 = 2;
        }
        else
        {
          if ( !*((_WORD *)DeviceExtension + 2380) )
          {
            v29 = -1073741637;
            WdLogSingleEntry1(3LL, -1073741637LL);
            WdLogGlobalForLineNumber = 1899;
            return v29;
          }
          v50 = 1;
        }
        *(_DWORD *)a7 = v50;
        v51 = ((__int64 (__fastcall *)(struct _DEVICE_OBJECT *, __int64, char *, char *))DeviceExtension[599])(
                a1,
                103LL,
                a7 + 4,
                a7 + 5);
        v29 = v51;
        if ( v51 < 0 )
        {
          WdLogSingleEntry1(3LL, v51);
          WdLogGlobalForLineNumber = 1969;
        }
        return v29;
      }
      *(_DWORD *)a7 = 3;
      v37 = ExAllocatePool2(POOL_FLAG_PAGED, 0xCCuLL, 'trpD');
      if ( !v37 )
      {
        v29 = -1073741801;
        WdLogSingleEntry1(6LL, -1073741801LL);
        WdLogGlobalForLineNumber = 1921;
        return v29;
      }
      v45 = ((__int64 (__fastcall **)(struct _DEVICE_OBJECT *, __int64, _DWORD *))DeviceExtension)[582](a1, v10, v37);
      v29 = v45;
      if ( v45 < 0 )
      {
        WdLogSingleEntry1(3LL, v45);
        WdLogGlobalForLineNumber = 1949;
      }
      else
      {
        v46 = 0;
        v47 = v37[1];
        *((_DWORD *)a7 + 1) = *v37;
        *((_DWORD *)a7 + 3) = v37[2];
        *((_DWORD *)a7 + 2) = v47;
        if ( v47 )
        {
          do
          {
            v48 = v46++;
            v49 = 3 * v48;
            *(_DWORD *)&a7[4 * v49 + 16] = v37[3 * v48 + 3];
            *(_DWORD *)&a7[4 * v49 + 20] = v37[3 * v48 + 4];
            *(_DWORD *)&a7[4 * v49 + 24] = v37[3 * v48 + 5];
          }
          while ( v46 < v47 );
        }
      }
      goto LABEL_56;
    }
    return (unsigned int)-1073741306;
  }
  return 3221226166LL;
}
