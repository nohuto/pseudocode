/*
 * XREFs of RIMGetDevicePropertiesLockfree
 * Callers:
 *     NtRIMGetDevicePropertiesLockfree
 *     RIMGetDeviceProperties
 * Callees:
 *     RawInputManagerDeviceObjectResolveHandle
 *     rimCopyInstancePathFromRimDev
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlWriteUCharToUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall RIMGetDevicePropertiesLockfree(char *a1, _DWORD *a2, int a3)
{
  int v5; // r14d
  char *v6; // rsi
  int v7; // ebx
  unsigned int v8; // ebx
  _WORD *v9; // rcx
  int v10; // eax
  __int64 v11; // rax
  int v12; // r12d
  PVOID Object[2]; // [rsp+20h] [rbp-68h] BYREF
  SIZE_T Length[2]; // [rsp+30h] [rbp-58h] BYREF
  volatile void *Address[2]; // [rsp+40h] [rbp-48h]
  __int64 v17; // [rsp+50h] [rbp-38h]
  __int64 Source; // [rsp+A8h] [rbp+20h] BYREF

  Object[0] = 0LL;
  v5 = RawInputManagerDeviceObjectResolveHandle(a1, 1u, 1, Object);
  if ( v5 >= 0 )
  {
    v6 = (char *)Object[0];
    if ( Object[0] )
    {
      v6 = (char *)Object[0] + 72;
    }
    Object[1] = v6;
    LODWORD(Source) = 0;
    *(_OWORD *)Length = 0LL;
    *(_OWORD *)Address = 0LL;
    v17 = 0LL;
    if ( a3 )
    {
      RtlCopyFromUser(Length, a2, 0x28uLL);
      v7 = Length[0];
    }
    else
    {
      v7 = *a2;
    }
    if ( v7 == 4 )
    {
      v8 = (*((unsigned __int16 *)v6 + 96) >> 1) + 1;
      if ( a3 )
      {
        if ( !Address[0] )
        {
          RtlWriteULongToUser(a2 + 2, v8);
          goto LABEL_43;
        }
        if ( LODWORD(Length[1]) >= v8 && v8 > 2 )
        {
          ProbeForWrite(Address[0], LODWORD(Length[1]), 4u);
          rimCopyInstancePathFromRimDev((_WORD *)Address[0], (__int64)v6, v8);
          goto LABEL_43;
        }
      }
      else
      {
        v9 = (_WORD *)*((_QWORD *)a2 + 2);
        if ( !v9 )
        {
          a2[2] = v8;
LABEL_43:
          ObfDereferenceObject(Object[0]);
          return (unsigned int)v5;
        }
        if ( a2[2] >= v8 && v8 > 2 )
        {
          rimCopyInstancePathFromRimDev(v9, (__int64)v6, v8);
          goto LABEL_43;
        }
      }
    }
    else
    {
      if ( v7 != 5 )
      {
        if ( v7 == 6 )
        {
          if ( a3 )
          {
            RtlWriteUCharToUser((_BYTE *)a2 + 8, -__CFSHR__(*((_DWORD *)v6 + 42), 14));
          }
          else
          {
            *((_BYTE *)a2 + 8) = -__CFSHR__(*((_DWORD *)v6 + 42), 14);
          }
        }
        else
        {
          v10 = *((_DWORD *)v6 + 12);
          if ( v10 == 1 )
          {
            if ( a3 )
            {
              RtlWriteULongToUser(a2, 1);
              RtlCopyToUser(a2 + 2, v6 + 464, 0x1CuLL);
            }
            else
            {
              *a2 = 1;
              *(_OWORD *)(a2 + 2) = *((_OWORD *)v6 + 29);
              *((_QWORD *)a2 + 3) = *((_QWORD *)v6 + 60);
              a2[8] = *((_DWORD *)v6 + 122);
            }
          }
          else if ( v10 )
          {
            if ( v10 == 2 )
            {
              v11 = 0LL;
              Source = 0LL;
              v12 = 0;
              if ( *((_DWORD *)v6 + 338) )
              {
                v11 = *(_QWORD *)(v6 + 1884);
                Source = v11;
                v12 = *((_DWORD *)v6 + 474);
              }
              if ( a3 )
              {
                RtlWriteULongToUser(a2, 3);
                RtlWriteUShortToUser((_WORD *)a2 + 4, *(_WORD *)(*((_QWORD *)v6 + 58) + 110LL));
                RtlWriteUShortToUser((_WORD *)a2 + 5, *(_WORD *)(*((_QWORD *)v6 + 58) + 112LL));
                RtlWriteUShortToUser((_WORD *)a2 + 6, *(_WORD *)(*((_QWORD *)v6 + 58) + 114LL));
                RtlCopyToUser(a2 + 4, &Source, 8uLL);
                RtlWriteULongToUser(a2 + 6, v12);
              }
              else
              {
                *a2 = 3;
                *((_WORD *)a2 + 4) = *(_WORD *)(*((_QWORD *)v6 + 58) + 110LL);
                *((_WORD *)a2 + 5) = *(_WORD *)(*((_QWORD *)v6 + 58) + 112LL);
                *((_WORD *)a2 + 6) = *(_WORD *)(*((_QWORD *)v6 + 58) + 114LL);
                *((_QWORD *)a2 + 2) = v11;
                a2[6] = v12;
              }
            }
          }
          else if ( a3 )
          {
            RtlWriteULongToUser(a2, 2);
            RtlCopyToUser(a2 + 2, v6 + 464, 0xCuLL);
          }
          else
          {
            *a2 = 2;
            *((_QWORD *)a2 + 1) = *((_QWORD *)v6 + 58);
            a2[4] = *((_DWORD *)v6 + 118);
          }
        }
        goto LABEL_43;
      }
      if ( (*((_DWORD *)v6 + 46) & 0x80u) != 0 )
      {
        if ( a3 )
        {
          RtlWriteULong64ToUser((WPP_TRACE_CONTROL_BLOCK *)(a2 + 2), *(_QWORD *)(*((_QWORD *)v6 + 60) + 800LL));
        }
        else
        {
          *((_QWORD *)a2 + 1) = *(_QWORD *)(*((_QWORD *)v6 + 60) + 800LL);
        }
        goto LABEL_43;
      }
    }
    v5 = -1073741811;
    goto LABEL_43;
  }
  return (unsigned int)v5;
}
