/*
 * XREFs of CalculateResourcePoolCommitLimit
 * Callers:
 *     CreateAndInitializeResourcePool
 * Callees:
 *     <none>
 */

__int64 __fastcall CalculateResourcePoolCommitLimit(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v2; // r9
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  __int64 result; // rax

  v1 = a1[5];
  v2 = 0LL;
  v4 = *(_QWORD *)(v1 + 104);
  if ( *(_DWORD *)(v1 + 96) )
  {
    v6 = v4 * (unsigned int)dword_14008C694 / 0x64;
  }
  else
  {
    v5 = v4 * (unsigned int)dword_14008C690 / 0x64;
    v6 = v4 * (unsigned int)dword_14008C6A0 / 0x64;
    if ( v5 < (unsigned int)dword_14008C688 )
    {
      if ( v4 > (unsigned int)dword_14008C68C )
      {
        v5 = (v4 - (unsigned int)dword_14008C68C) >> 1;
        if ( (unsigned int)dword_14008C688 > v5 )
        {
          v5 = (unsigned int)dword_14008C688;
        }
      }
      else
      {
        v5 = (unsigned int)dword_14008C688;
      }
    }
    v7 = 0LL;
    if ( v4 > qword_14008C698 )
    {
      v7 = v4 - qword_14008C698;
    }
    v8 = v7;
    if ( v7 <= v5 )
    {
      v8 = v5;
    }
    if ( v6 >= v8 )
    {
      v6 = v5;
      if ( v7 > v5 )
      {
        v6 = v7;
      }
    }
    qword_14008C680 = v6;
  }
  v9 = a1[6];
  if ( v9 )
  {
    v2 = *(_QWORD *)(v9 + 104);
  }
  result = v2 + v6;
  a1[8] = v2 + v6;
  return result;
}
