/*
 * XREFs of RtlpCallQueryRegistryRoutine
 * Callers:
 *     RtlpQueryRegistryValues
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove
 *     RtlExpandEnvironmentStrings_U
 *     RtlpQueryRegistryDirect
 *     RtlpValidateKeyTrust
 */

NTSTATUS __fastcall RtlpCallQueryRegistryRoutine(
        void *a1,
        __int64 a2,
        wchar_t *a3,
        _DWORD *a4,
        __int64 a5,
        PVOID Environment,
        char a7)
{
  void *v9; // r8
  int v10; // edx
  wchar_t *v11; // r13
  unsigned int v12; // esi
  int v13; // ecx
  int v14; // eax
  char *v15; // r12
  unsigned int *Buffer; // rdi
  unsigned int v17; // ebx
  int v18; // ecx
  int v19; // edx
  NTSTATUS result; // eax
  int v21; // eax
  int v22; // ecx
  bool v23; // cf
  _WORD *v24; // rcx
  unsigned int v26; // eax
  unsigned int v27; // ecx
  int v28; // ebx
  ULONG v29; // edx
  unsigned int v30; // eax
  unsigned int *v31; // rcx
  NTSTATUS v32; // ecx
  __int64 v33; // r15
  unsigned int *v34; // rbx
  unsigned int *v35; // r15
  __int64 v36; // r13
  __int16 v37; // ax
  int v38; // edx
  unsigned int v39; // esi
  NTSTATUS RegistryDirect; // eax
  bool v41; // cc
  _WORD *v42; // rbx
  _UNICODE_STRING Destination; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING Source; // [rsp+50h] [rbp-10h] BYREF
  ULONG ReturnedLength; // [rsp+A8h] [rbp+48h] BYREF
  _DWORD *v48; // [rsp+B8h] [rbp+58h]

  v48 = a4;
  v9 = a1;
  v10 = *a4;
  v11 = a3;
  *a4 = 0;
  v12 = (unsigned __int8)*(_DWORD *)(a2 + 32);
  if ( *((_DWORD *)a3 + 1) )
  {
    v13 = *((_DWORD *)a3 + 2);
    if ( v13 != -1 )
    {
      v14 = *((_DWORD *)a3 + 3);
      if ( v14 || *((_DWORD *)a3 + 1) != v12 )
      {
        if ( (*(_BYTE *)(a2 + 8) & 0x20) != 0 )
        {
          v15 = *(char **)(a2 + 16);
LABEL_6:
          v12 = *((_DWORD *)a3 + 1);
          Buffer = (unsigned int *)((char *)a3 + *((unsigned int *)a3 + 2));
          v17 = *((_DWORD *)a3 + 3);
          goto LABEL_7;
        }
        if ( v14 )
        {
          v26 = v13 + v14;
        }
        else
        {
          v26 = *((_DWORD *)a3 + 4) + 20;
        }
        v27 = *((_DWORD *)a3 + 4);
        v28 = v27 + 2;
        if ( v27 + 2 >= 2 )
        {
          ReturnedLength = (_DWORD)a3 + v10;
          v15 = (char *)(((unsigned __int64)a3 + v26 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
          if ( (int)a3 + v10 - (int)v15 < v28 )
          {
            result = STATUS_BUFFER_TOO_SMALL;
            *a4 = v28 + (_DWORD)v15 - (_DWORD)a3;
            return result;
          }
          memmove(v15, a3 + 10, v27);
          v29 = ReturnedLength;
          v9 = a1;
          *(_WORD *)&v15[*((unsigned int *)a3 + 4)] = 0;
          v11 = (wchar_t *)((unsigned __int64)&v15[v28 + 7] & 0xFFFFFFFFFFFFFFF8uLL);
          v10 = v29 - (_DWORD)v11;
          goto LABEL_6;
        }
        return STATUS_DATA_OVERRUN;
      }
    }
  }
  if ( !(unsigned __int8)*(_DWORD *)(a2 + 32) )
  {
    v23 = (*(_BYTE *)(a2 + 8) & 4) != 0;
    return v23 ? 0xC0000034 : 0;
  }
  v17 = *(_DWORD *)(a2 + 48);
  v15 = *(char **)(a2 + 16);
  Buffer = *(unsigned int **)(a2 + 40);
  if ( !v17 )
  {
    v24 = *(_WORD **)(a2 + 40);
    if ( v12 - 1 <= 1 )
    {
      if ( !Buffer )
      {
        return STATUS_DATA_OVERRUN;
      }
      v42 = *(_WORD **)(a2 + 40);
      while ( *v42++ )
      {
        ;
      }
      v17 = (_DWORD)v42 - (_DWORD)Buffer;
    }
    else if ( v12 == 7 )
    {
      if ( !Buffer )
      {
        return STATUS_DATA_OVERRUN;
      }
      if ( *(_WORD *)Buffer )
      {
        do
        {
          while ( *v24++ )
          {
            ;
          }
        }
        while ( *v24 );
      }
      v17 = (_DWORD)v24 - (_DWORD)Buffer + 2;
    }
  }
LABEL_7:
  v18 = *(_DWORD *)(a2 + 8);
  if ( (v18 & 0x20) == 0 )
  {
    goto LABEL_10;
  }
  if ( (v18 & 0x100) == 0 )
  {
    if ( (v18 & 0x80u) == 0 || v12 - 1 > 1 && v12 != 7 )
    {
      goto LABEL_10;
    }
    v23 = (v18 & 4) != 0;
    return v23 ? 0xC0000034 : 0;
  }
  if ( *(unsigned __int8 *)(a2 + 35) != v12 )
  {
    return STATUS_OBJECT_TYPE_MISMATCH;
  }
LABEL_10:
  if ( (v18 & 0x10) == 0 )
  {
    if ( v12 == 7 )
    {
      v32 = 0;
      v33 = v17 - 4LL;
      v34 = Buffer;
      v35 = (unsigned int *)((char *)Buffer + v33);
      if ( Buffer < v35 )
      {
        v36 = a5;
        do
        {
          do
          {
            v37 = *(_WORD *)v34;
            v34 = (unsigned int *)((char *)v34 + 2);
          }
          while ( v37 );
          v38 = *(_DWORD *)(a2 + 8);
          v39 = (_DWORD)v34 - (_DWORD)Buffer;
          if ( (v38 & 0x20) != 0 )
          {
            if ( a7 )
            {
              v32 = RtlpValidateKeyTrust(v9, v38);
              if ( v32 < 0 )
              {
                return v32;
              }
            }
            RegistryDirect = RtlpQueryRegistryDirect(1u, Buffer, v39, *(unsigned int **)(a2 + 24));
            *(_QWORD *)(a2 + 24) += 16LL;
          }
          else
          {
            RegistryDirect = (*(__int64 (__fastcall **)(char *, __int64, unsigned int *, _QWORD, __int64, _QWORD))a2)(
                               v15,
                               1LL,
                               Buffer,
                               v39,
                               v36,
                               *(_QWORD *)(a2 + 24));
          }
          v32 = 0;
          if ( RegistryDirect != STATUS_BUFFER_TOO_SMALL )
          {
            v32 = RegistryDirect;
          }
          if ( v32 < 0 )
          {
            break;
          }
          v9 = a1;
          Buffer = v34;
        }
        while ( v34 < v35 );
      }
      return v32;
    }
    if ( v12 == 2 )
    {
      v30 = v17 - 2;
      if ( v17 - 2 <= 0xFFFA && (v17 & 1) == 0 )
      {
        ReturnedLength = 0;
        v31 = Buffer;
        Source = 0LL;
        Destination = 0LL;
        while ( v30 )
        {
          if ( *(_WORD *)v31 == 37 )
          {
            Source.Buffer = (wchar_t *)Buffer;
            Source.MaximumLength = v17;
            Source.Length = v17 - 2;
            Destination.Buffer = v11;
            Destination.Length = 0;
            if ( v10 <= 0 )
            {
              Destination.MaximumLength = 0;
            }
            else if ( (unsigned int)v10 > 0xFFFE )
            {
              Destination.MaximumLength = -2;
              v11[32766] = 0;
            }
            else
            {
              Destination.MaximumLength = v10;
              v11[((unsigned __int64)v10 >> 1) - 1] = 0;
            }
            result = RtlExpandEnvironmentStrings_U(Environment, &Source, &Destination, &ReturnedLength);
            v12 = 1;
            if ( result >= 0 )
            {
              Buffer = (unsigned int *)Destination.Buffer;
              v17 = Destination.Length + 2;
              break;
            }
            if ( result == STATUS_BUFFER_TOO_SMALL )
            {
              v41 = ReturnedLength <= 0xFFFC;
              *v48 = ReturnedLength + (_DWORD)v11 - (_DWORD)a3;
              if ( v41 && Destination.MaximumLength != 0xFFFE )
              {
                return result;
              }
            }
            else if ( result != STATUS_BUFFER_OVERFLOW )
            {
              return result;
            }
            break;
          }
          v31 = (unsigned int *)((char *)v31 + 2);
          v30 -= 2;
        }
      }
    }
  }
  v19 = *(_DWORD *)(a2 + 8);
  if ( (v19 & 0x20) == 0 )
  {
    v21 = (*(__int64 (__fastcall **)(char *, _QWORD, unsigned int *, _QWORD, __int64, _QWORD))a2)(
            v15,
            v12,
            Buffer,
            v17,
            a5,
            *(_QWORD *)(a2 + 24));
LABEL_17:
    v22 = v21;
    result = 0;
    if ( v22 != -1073741789 )
    {
      return v22;
    }
    return result;
  }
  if ( !a7 || (result = RtlpValidateKeyTrust(a1, v19), result >= 0) )
  {
    v21 = RtlpQueryRegistryDirect(v12, Buffer, v17, *(unsigned int **)(a2 + 24));
    goto LABEL_17;
  }
  return result;
}
