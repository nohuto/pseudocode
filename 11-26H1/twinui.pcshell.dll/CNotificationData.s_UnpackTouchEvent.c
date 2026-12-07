/*
 * XREFs of ?s_UnpackTouchEvent@CNotificationData@@SAXPEBXPEAW4TouchEventSource@IhmNotification@@PEAIPEA_JPEAKPEA_N5@Z
 * Callers:
 *     ?HandleTouchEvent@TouchKeyboardExperienceManager@@AEAAXAEAY0CA@$$CBE@Z
 *     ?OnTouchEventReceived@TouchKeyboardExperienceManager2@@EEAAXAEAY0CA@$$CBE@Z
 * Callees:
 *     memcpy_s_4
 */

void __fastcall CNotificationData::s_UnpackTouchEvent(
        __int64 *a1,
        enum IhmNotification::TouchEventSource *a2,
        unsigned int *a3,
        __int64 *a4,
        unsigned int *a5,
        bool *a6,
        bool *a7)
{
  unsigned int *v11; // rcx
  int v12; // eax
  char v13; // dl
  __int64 Destination; // [rsp+50h] [rbp+30h] BYREF
  __int64 Source; // [rsp+58h] [rbp+38h] BYREF

  Source = a1[1];
  LODWORD(Destination) = 0;
  memcpy_s_4(&Destination, 4uLL, &Source, 4uLL);
  *a3 = Destination;
  Source = a1[2];
  LODWORD(Destination) = 0;
  memcpy_s_4(&Destination, 4uLL, &Source, 4uLL);
  v11 = a5;
  a5 = 0LL;
  *v11 = Destination;
  Destination = *a1;
  memcpy_s_4(&a5, 8uLL, &Destination, 8uLL);
  v12 = (WORD2(a5) << 16) | (unsigned __int16)a5;
  LODWORD(a5) = 0;
  *a4 = v12;
  Destination = a1[3];
  memcpy_s_4(&a5, 4uLL, &Destination, 4uLL);
  v13 = BYTE1(a5) >> 1;
  *a7 = BYTE1(a5) & 1;
  *a6 = v13 & 1;
  *(_DWORD *)a2 = (unsigned __int8)a5;
}
