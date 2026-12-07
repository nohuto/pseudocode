/*
 * XREFs of ?DetermineMessageCreationFlags@InteractiveControlDevice@@QEAAIPEAVInteractiveControlInput@@0@Z
 * Callers:
 *     ?FlushBufferedInput@InteractiveControlDevice@@QEAAXI@Z
 *     ?QueueAndGenerateInput@InteractiveControlDevice@@QEAAJPEAXK@Z
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 */

__int64 __fastcall InteractiveControlDevice::DetermineMessageCreationFlags(
        InteractiveControlDevice *this,
        struct InteractiveControlInput *a2,
        struct InteractiveControlInput *a3,
        __int64 a4)
{
  int v4; // ebx
  int v8; // eax
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // rcx
  int v12; // r8d
  __int64 v13; // r8
  int v14; // eax
  int v15; // edi

  v4 = 0;
  if ( *((_DWORD *)this + 94) )
  {
    if ( *((_QWORD *)this + 6) )
    {
      v8 = *((_DWORD *)a3 + 18);
      if ( (v8 & 4) != 0 )
      {
        *((_DWORD *)a3 + 18) = v8 & 0xFFFFFF7B | 0x80;
      }
    }
  }
  if ( !*((_DWORD *)InteractiveControlManager::Instance((__int64)this, (__int64)a2, (__int64)a3, a4) + 39) )
  {
    v10 = *((_DWORD *)a3 + 18);
    if ( (v10 & 4) != 0 || (v10 & 0x80u) != 0 )
    {
      *((_DWORD *)a3 + 19) = 0;
    }
  }
  v11 = *((unsigned int *)a3 + 18);
  v12 = *((_DWORD *)a3 + 18) & 4;
  if ( a2 )
  {
    if ( (v12 != 0) != ((*((_DWORD *)a2 + 18) >> 2) & 1) )
    {
      if ( v12 )
      {
        v4 = 512;
      }
      else
      {
        v4 = 256;
        *((_DWORD *)this + 95) = 0;
      }
    }
    v13 = *((unsigned int *)a3 + 18);
    v9 = *((unsigned int *)a2 + 18);
    if ( ((*((_DWORD *)a3 + 18) & 0x80) != 0) != ((*((_DWORD *)a2 + 18) >> 7) & 1) )
    {
      v4 |= (*((_DWORD *)a3 + 18) & 0x80) != 0 ? 64 : 32;
    }
    v11 = v13 & 1;
    if ( (_DWORD)v11 != (*((_DWORD *)a2 + 18) & 1) )
    {
      v11 = !(v13 & 1);
      v4 |= 1 << v11;
    }
    if ( *((_DWORD *)a3 + 14) != *((_DWORD *)a2 + 14)
      || *((_DWORD *)a3 + 15) != *((_DWORD *)a2 + 15)
      || (((unsigned __int8)v9 ^ (unsigned __int8)v13) & 2) != 0 )
    {
      v13 &= 2u;
      v9 = ((unsigned int)v9 >> 1) & 1;
      if ( ((_DWORD)v13 != 0) == (_DWORD)v9 )
      {
        if ( (_DWORD)v13 )
        {
          v4 |= 0x1000u;
        }
      }
      else
      {
        v11 = (_DWORD)v13 != 0 ? 1024 : 2048;
        v4 |= v11;
        if ( !(_DWORD)v13 )
        {
          *((_QWORD *)a3 + 7) = *((_QWORD *)a2 + 7);
          *((_QWORD *)a3 + 8) = *((_QWORD *)a2 + 8);
        }
      }
    }
  }
  else
  {
    v13 = (unsigned int)-v12;
    v4 = (_DWORD)v13 != 0 ? 0x200 : 0;
    if ( (v11 & 0x80u) != 0LL )
    {
      v4 |= 0x40u;
    }
    if ( (v11 & 1) != 0 )
    {
      v4 |= 1u;
    }
    if ( (v11 & 2) != 0 )
    {
      v4 |= 0x400u;
    }
  }
  v14 = *((_DWORD *)a3 + 19);
  v15 = v4 | 0x80;
  if ( !v14 )
  {
    v15 = v4;
  }
  if ( *((_DWORD *)this + 95) )
  {
    *((_DWORD *)this + 95) = 0;
    v15 |= 0x2000u;
  }
  return v15 & (unsigned int)~*((_DWORD *)InteractiveControlManager::Instance(v11, 1LL, v13, v9) + 23);
}
